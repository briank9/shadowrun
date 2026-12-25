// STATUS: MATCH
// NAME: CXUIBaseScene::PlayOpening
// DOES: [Menus] Opens a screen with its opening animation, or at once when it has none.
void __stdcall Xui_PropagateToChildrenChecked(void* obj, int a, int b, int c, int d, int e);
void __stdcall Xui_CreateTransitionRefresh(void* obj);

struct Unk {
    int pad_0;
    void* f_4;
    int pad_8[13];
    int f_3c;
    void PlayRangeOrStop();
};

// FUNCTION: 00427b70
void Unk::PlayRangeOrStop() {
    if (f_3c > 0) {
        Xui_PropagateToChildrenChecked(f_4, 0, 0, f_3c, 0, 0);
    } else {
        Xui_CreateTransitionRefresh(f_4);
    }
}
