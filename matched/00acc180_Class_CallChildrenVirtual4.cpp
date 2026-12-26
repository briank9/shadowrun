// STATUS: MATCH
// DOES: [Physics] Tells all listeners of a body that it was added to the world.
// NAME: hkEntityCallbackUtil_fireEntityAdded
struct Child {
    virtual void vf0(void);
    virtual void vf1(void* p);
};
struct Parent {
    char pad0[0x1e0];
    Child** arr;
    unsigned short count;
};
// FUNCTION: 00acc180
void Class_CallChildrenVirtual4(Parent* p)
{
    int i = p->count - 1;
    while (i >= 0) {
        if (p->arr[i] != 0) {
            Child** s = &p->arr[i];
            (*s)->vf1(p);
        }
        i = i - 1;
    }
}
