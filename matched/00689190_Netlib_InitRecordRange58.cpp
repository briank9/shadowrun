// STATUS: MATCH
// DOES: [Containers] Copies a range of 88-byte entries, first to last, to another place and returns the end of the copy; used by UserPairArray_CopyBackward.
// FUNCTION: 00689190
void Netlib_InitRecordRange58(char* first, char* last, char* parent) {
  for (; first != last; first = first + 0x58) {
    unsigned* src;
    if (parent != 0) {
      src = (unsigned*)(parent + 0x48);
    } else {
      src = 0;
    }
    *(unsigned*)(first + 0x48) = src[0];
    *(unsigned*)(first + 0x4c) = src[1];
    first[4] = 0;
    *(unsigned*)(first + 0x50) = *(unsigned*)(parent + 0x50);
  }
}
