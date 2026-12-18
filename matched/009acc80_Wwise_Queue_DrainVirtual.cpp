// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009acc80
// STATUS: 90.6%
struct Elem { int key; int val; };
struct Arr {
    Elem* m_begin;
    Elem* m_end;
    unsigned int Length() const { return (unsigned int)(m_end - m_begin); }
    Elem* First() const { return m_begin; }
};
struct Obj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22();
    virtual void VFunc5C(int key);
    char pad[0xa4 - 4];
    Arr m_arr;
    int Queue_DrainVirtual();
};
int Obj::Queue_DrainVirtual() {
    while (m_arr.Length() > 0) {
        VFunc5C(m_arr.First()->key);
    }
    return 1;
}
