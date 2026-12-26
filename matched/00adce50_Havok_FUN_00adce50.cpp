// STATUS: MATCH
// DOES: [Physics] Works out the bytes of a list with n pointers and an 8-byte head.
// NAME: hkMtArray_GetSize_00adce50
// Havok_ShortTimes4Plus8: (short)s * 4 + 8.
// FUNCTION: 00adce50
int Havok_ShortTimes4Plus8(short s) {
  return s * 4 + 8;
}
