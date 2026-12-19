// FUNCTION: 00616ea0
// NAME: Havok::hk_00616ea0
// SIZE: 720
// COMPILER: RTM
// FLAGS: /O2 /Gy /EHsc

struct ConfigNode {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual ConfigNode* getChild(void* out, int key);
};

extern void Config_InitDefaults();

void __cdecl hk_00616ea0(int a, ConfigNode* root) {
    (void)a;
    Config_InitDefaults();
    char buf0[0x34];
    char buf1[4];
    char buf2[4];
    char buf3[4];
    ConfigNode* n1 = root->getChild(buf0, 4);
    ConfigNode* n2 = n1->getChild(buf1, 4);
    n2->getChild(buf2, 4);
    ConfigNode* n3 = root->getChild(buf3, 4);
    (void)n3;
}
