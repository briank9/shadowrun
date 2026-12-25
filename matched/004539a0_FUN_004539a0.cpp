// STATUS: MATCH
// NAME: ServerList_SetSortOrder
// DOES: [Menus] Chooses the column and the direction the server list on the screen is sorted by and marks it for sorting.
struct Pending2 {
  char pad_0[0x38];
  int f38;
  unsigned char f3c;
  char pad_3d[0x45 - 0x3d];
  unsigned char f45;
};
extern Pending2* DAT_011e7e34;

// FUNCTION: 004539a0
void Pending2_SetParamAndFlag(int a, unsigned char b) {
  Pending2* p = DAT_011e7e34;
  if (p != 0) {
    p->f38 = a;
    p->f3c = b;
    p->f45 = 1;
  }
}
