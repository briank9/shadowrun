// STATUS: MATCH
// DOES: [HUD] Returns the selection wheel of the HUD.
// NAME: sr::HUDWindow::GetBindingWheel
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry table[];
__forceinline void* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    void* o = q->obj;
    unsigned t = q->tag;
    unsigned saved = h;
    volatile HandleEntry local;
    local.obj = o;
    local.tag = t;
    unsigned __int64 a = local.tag;
    unsigned __int64 b = saved;
    if (a == b) return local.obj;
    return 0;
}
struct Self {
    int pad[32];
    unsigned handle;
    void* Get();
};
// FUNCTION: 0078cc10
void* Self::Get() {
    void* object = Resolve(&table[handle & 0xffff], handle);
    if (object) return object;
    return 0;
}
