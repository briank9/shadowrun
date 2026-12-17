// STATUS: MATCH
void DestroyPool7(int, int, int, int, int, int, int);

// FUNCTION: 00b15400
void Havok_FUN_00b15400(char* p, int a1, int a2, int a3) {
  DestroyPool7((int)(p + 0x20), (int)(p + 0xa0), *(int*)p, *(int*)(p + 4), a1, a2, a3);
}
