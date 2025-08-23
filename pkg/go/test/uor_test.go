package uor_test

import (
	"testing"
	
	uor "github.com/atlas-12288/uor"
	"github.com/stretchr/testify/assert"
)

func TestConstants(t *testing.T) {
	uor.Initialize()
	defer uor.Finalize()
	
	assert.Equal(t, uint32(48), uor.GetPages(), "Pages should be 48")
	assert.Equal(t, uint32(256), uor.GetBytes(), "Bytes should be 256")
	assert.Equal(t, uint32(96), uor.GetRClasses(), "RClasses should be 96")
	assert.Equal(t, uint32(12288), uor.TotalElements(), "Total elements should be 12288")
}

func TestR96Classifier(t *testing.T) {
	uor.Initialize()
	defer uor.Finalize()
	
	// Test specific values
	assert.Equal(t, byte(0), uor.R96Classify(0), "R96(0) should be 0")
	assert.Equal(t, byte(95), uor.R96Classify(95), "R96(95) should be 95")
	assert.Equal(t, byte(0), uor.R96Classify(96), "R96(96) should be 0 (periodic)")
	assert.Equal(t, byte(63), uor.R96Classify(255), "R96(255) should be 63")
	
	// Test range
	for i := 0; i < 256; i++ {
		cls := uor.R96Classify(byte(i))
		assert.Less(t, cls, byte(96), "R96 output should be < 96")
	}
	
	// Test periodicity
	for i := 0; i < 96; i++ {
		cls1 := uor.R96Classify(byte(i))
		cls2 := uor.R96Classify(byte(i + 96))
		assert.Equal(t, cls1, cls2, "R96 should be periodic with period 96")
	}
}

func TestPhiEncoding(t *testing.T) {
	uor.Initialize()
	defer uor.Finalize()
	
	// Test encode/decode round-trip
	for page := byte(0); page < 48; page++ {
		for b := byte(0); b < 256; b += 17 { // Sample testing
			code := uor.PhiEncode(page, b)
			decodedPage := uor.PhiPage(code)
			decodedByte := uor.PhiByte(code)
			
			assert.Equal(t, page, decodedPage, "Page should round-trip")
			assert.Equal(t, b, decodedByte, "Byte should round-trip")
		}
	}
	
	// Test coordinate type
	coord := uor.PhiCoordinate{Page: 3, Byte: 16}
	code := coord.Encode()
	decoded := uor.DecodePhiCoordinate(code)
	
	assert.Equal(t, coord.Page, decoded.Page, "Coordinate page should match")
	assert.Equal(t, coord.Byte, decoded.Byte, "Coordinate byte should match")
	assert.Equal(t, "Φ(3,16)", coord.String(), "String format should match")
}

func TestTruthConservation(t *testing.T) {
	uor.Initialize()
	defer uor.Finalize()
	
	// Test truth zero
	assert.True(t, uor.TruthZero(0), "Truth(0) should be true")
	assert.False(t, uor.TruthZero(1), "Truth(1) should be false")
	assert.False(t, uor.TruthZero(100), "Truth(100) should be false")
	
	// Test truth add
	assert.True(t, uor.TruthAdd(0, 0), "Truth(0+0) should be true")
	assert.False(t, uor.TruthAdd(1, 0), "Truth(1+0) should be false")
	assert.False(t, uor.TruthAdd(5, 10), "Truth(5+10) should be false")
	
	// Test overflow wrapping
	assert.True(t, uor.TruthAdd(0xFFFFFFFF, 1), "Truth(MAX+1) should wrap to 0 (true)")
}

func TestCompressionRatio(t *testing.T) {
	ratio := uor.CompressionRatio()
	expected := 3.0 / 8.0
	assert.InDelta(t, expected, ratio, 0.0001, "Compression ratio should be 3/8")
}

func TestResonanceClass(t *testing.T) {
	uor.Initialize()
	defer uor.Finalize()
	
	// Test classification
	rc := uor.Classify(100)
	assert.Equal(t, uor.ResonanceClass(4), rc, "Classify(100) should be 4")
	
	// Verify all classes are produced
	classMap := make(map[uor.ResonanceClass]bool)
	for i := 0; i < 256; i++ {
		classMap[uor.Classify(byte(i))] = true
	}
	assert.Equal(t, 96, len(classMap), "Should produce all 96 classes")
}

func BenchmarkR96Classify(b *testing.B) {
	uor.Initialize()
	defer uor.Finalize()
	
	for i := 0; i < b.N; i++ {
		_ = uor.R96Classify(byte(i & 0xFF))
	}
}

func BenchmarkPhiEncode(b *testing.B) {
	uor.Initialize()
	defer uor.Finalize()
	
	for i := 0; i < b.N; i++ {
		_ = uor.PhiEncode(byte(i&0x2F), byte(i&0xFF))
	}
}

func BenchmarkPhiDecode(b *testing.B) {
	uor.Initialize()
	defer uor.Finalize()
	
	for i := 0; i < b.N; i++ {
		code := uint32(i)
		_ = uor.PhiPage(code)
		_ = uor.PhiByte(code)
	}
}