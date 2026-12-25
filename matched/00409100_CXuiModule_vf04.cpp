// STATUS: MATCH
// DOES: [Menus] Always returns zero; virtual function 4 of CXuiModule and 1 more class.
// FUNCTION: 00409100
struct CXuiModule {
  int vf04(void);
};
int CXuiModule::vf04(void) {
  return 0;
}
