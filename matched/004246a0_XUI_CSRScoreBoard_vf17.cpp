// STATUS: MATCH
// DOES: [Menus] Always returns zero; virtual function 23 of XUI::CSRScoreBoard.
// FUNCTION: 004246a0
namespace XUI {
struct CSRScoreBoard {
  bool vf17(void);
};
}
bool XUI::CSRScoreBoard::vf17(void) {
  return false;
}
