// STATUS: MATCH
// DOES: [HUD] Always returns 1; virtual function 23 of CSRSmartlinkHUD.
// FUNCTION: 0040fe30
struct CSRSmartlinkHUD {
  bool vf17(void);
};
bool CSRSmartlinkHUD::vf17(void) {
  return true;
}
