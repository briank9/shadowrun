// STATUS: MATCH
// DOES: [Menus] Calls virtual function 3 (table offset 0xc) of the object itself; used by XuiInput_SendController.
// FLAGS: /O2 /Gy /EHsc
struct Node {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Slot3(int a, unsigned char* f, int* out);
    char pad_4[0x94];
    int f98;
    void ForwardFlagToVtable(unsigned char flag);
};
// FUNCTION: 00432620
void Node::ForwardFlagToVtable(unsigned char flag) {
    volatile unsigned char tmp = flag;
    int zero = 0;
    Slot3(f98, (unsigned char*)&tmp, &zero);
}
