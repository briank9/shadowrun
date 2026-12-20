namespace sr {
extern int g_emitterType;
struct Object {
    virtual void Update();
    int pad[2];
    Object(int) throw();
};
struct srEmitter : Object {
    static void* operator new(unsigned, void*);
    static void operator delete(void*, void*);
    virtual void Update();
    char padC;
    bool flag;
    int i10, i14, i18, i1c;
    int i20, i24, i28, i2c, i30;
    srEmitter() throw() : Object(g_emitterType) {
        i10 = 0; i14 = 0; i18 = 0; i1c = 0;
        flag = false;
        i20 = 0; i24 = 0; i28 = 0; i2c = 0; i30 = 0;
    }
};
// FUNCTION: 0052e010
srEmitter* CreateEmitter(void* heap) {
    return new(heap) srEmitter;
}
}
