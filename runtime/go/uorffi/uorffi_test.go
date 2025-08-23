package uorffi

import (
    "testing"
)

func TestConstants(t *testing.T) {
    if Pages() != 48 {
        t.Errorf("Pages() = %d, want 48", Pages())
    }
    if Bytes() != 256 {
        t.Errorf("Bytes() = %d, want 256", Bytes())
    }
    if RClasses() != 96 {
        t.Errorf("RClasses() = %d, want 96", RClasses())
    }
    if AbiVersion() != 1 {
        t.Errorf("AbiVersion() = %d, want 1", AbiVersion())
    }
}

func TestR96Classifier(t *testing.T) {
    // Test that R96 returns values in range [0, 95]
    for i := 0; i < 256; i++ {
        result := R96(byte(i))
        if result >= 96 {
            t.Errorf("R96(%d) = %d, want < 96", i, result)
        }
    }
}

func TestPhiEncoding(t *testing.T) {
    // Test encoding and decoding
    testCases := []struct {
        page, bt byte
    }{
        {0, 0},
        {3, 16},
        {47, 255},
        {10, 100},
    }
    
    for _, tc := range testCases {
        code := PhiEncode(tc.page, tc.bt)
        gotPage := PhiPage(code)
        gotByte := PhiByte(code)
        
        if gotPage != tc.page {
            t.Errorf("PhiPage(PhiEncode(%d, %d)) = %d, want %d", 
                tc.page, tc.bt, gotPage, tc.page)
        }
        if gotByte != tc.bt {
            t.Errorf("PhiByte(PhiEncode(%d, %d)) = %d, want %d", 
                tc.page, tc.bt, gotByte, tc.bt)
        }
    }
}

func TestTruth(t *testing.T) {
    if !TruthZero(0) {
        t.Error("TruthZero(0) = false, want true")
    }
    if TruthZero(1) {
        t.Error("TruthZero(1) = true, want false")
    }
    if !TruthAdd(0, 0) {
        t.Error("TruthAdd(0, 0) = false, want true")
    }
    if TruthAdd(1, 0) {
        t.Error("TruthAdd(1, 0) = true, want false")
    }
    if TruthAdd(1, 1) {
        t.Error("TruthAdd(1, 1) = true, want false")
    }
}