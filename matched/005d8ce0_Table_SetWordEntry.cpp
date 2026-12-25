// STATUS: MATCH
// DOES: [Containers] Writes the second argument to one entry of the array of 2-byte entries that starts at the object.
// Stores a 16-bit value at word index idx of the table at this.
struct WordTable {
  void SetWordEntry(int idx, unsigned short v);
};

// FUNCTION: 005d8ce0
void WordTable::SetWordEntry(int idx, unsigned short v) {
  ((unsigned short*)this)[idx] = v;
}
