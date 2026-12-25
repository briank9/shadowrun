// STATUS: MATCH
// DOES: [Menus] Always returns zero; virtual function 22 of CAlertBase and 1 more class.
// FUNCTION: 00417d60
struct CAlertBase {
  int vf16(void);
};
int CAlertBase::vf16(void) {
  return 0;
}
