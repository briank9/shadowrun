// STATUS: MATCH
// DOES: [Core] Moves a bit iterator back by one bit.
struct BitCursor {
    int* words;   // 0x00
    int bit;      // 0x04
    void Prev();
};

// FUNCTION: 00590bc0
void BitCursor::Prev() {
    if (this->bit != 0) {
        this->bit = this->bit - 1;
    } else {
        this->words = this->words - 1;
        this->bit = 0x1f;
    }
}
