// STATUS: MATCH (from scratch: thiscall, bit counter 0..31 advancing a word by 4 on wrap; returns this)
struct Cur {
    unsigned word;
    unsigned bit;
    Cur* Advance();
};

// FUNCTION: 00439670
Cur* Cur::Advance() { if (bit < 31) { bit++; } else { word += 4; bit = 0; } return this; }
