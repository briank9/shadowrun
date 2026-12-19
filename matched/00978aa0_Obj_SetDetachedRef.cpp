// FUNCTION: 00978aa0
struct Ref { int pad; int val; };
struct Obj {
    int pad0;
    int detached;
    int pad8;
    int refVal;
    void SetDetachedRef(Ref* r);
};
void Obj::SetDetachedRef(Ref* r) {
    detached = 1;
    if (r) {
        refVal = r->val;
    } else {
        refVal = 0;
    }
}
