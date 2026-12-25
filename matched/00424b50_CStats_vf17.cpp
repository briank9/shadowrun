// STATUS: MATCH
// DOES: [Menus] Always returns zero; virtual function 23 of CStats.
// FUNCTION: 00424b50
struct CStats {
  bool vf17(void);
};
bool CStats::vf17(void) {
  return false;
}
