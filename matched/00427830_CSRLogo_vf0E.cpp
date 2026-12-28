// STATUS: MATCH
// DOES: [Menus] Answers 1 and 1 to a question of the menu library; the same for all screens.
// NAME: CXUIBaseScene::GetDefaultPair
// FUNCTION: 00427830
struct Obj {
    int vf0E(int* a, int* b);
};
int Obj::vf0E(int* a, int* b) {
    *a = 1;
    *b = 1;
    return 0;
}
