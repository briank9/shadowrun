// STATUS: MATCH
// DOES: [Menus] Sets up a picture story.
// NAME: BaseVignette::OnInit
struct CXUIBaseScene {
    virtual void vf00() = 0;
    virtual void vf01() = 0;
    virtual int vf02(int, int);
    virtual void vf03() = 0;
    virtual void vf04() = 0;
    virtual void vf05() = 0;
    virtual void vf06() = 0;
    virtual void vf07() = 0;
    virtual void vf08() = 0;
    virtual void vf09() = 0;
    virtual void vf0A() = 0;
    virtual void vf0B() = 0;
    virtual void vf0C() = 0;
    virtual void vf0D() = 0;
    virtual void vf0E() = 0;
    virtual void vf0F() = 0;
    virtual void vf10() = 0;
    virtual void vf11() = 0;
    virtual void vf12() = 0;
    virtual void vf13() = 0;
    virtual void Setup() = 0;
    void* scene;
    char pad[8];
    void* selectButton;
    char pad2[0x34];
    void *current, *previous;
    int reserved;
};
struct BaseVignette : CXUIBaseScene {
    int startValue, endValue, index;
    bool active;
    void Init();
    virtual int vf02(int, int);
};
extern BaseVignette* g_vignette;
void __stdcall GetValueByName(void*, const wchar_t*, int*);

// FUNCTION: 0044a780
int BaseVignette::vf02(int a, int b) {
    g_vignette = this;
    Setup();
    Init();
    GetValueByName(scene, L"Start", &startValue);
    GetValueByName(scene, L"End", &endValue);
    index = -1;
    active = true;
    int result = CXUIBaseScene::vf02(a, b);
    current = previous = selectButton;
    return result;
}
