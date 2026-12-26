// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Chooses a button of a radio group: takes the mark from the old one, sets the new one and reports the change.
// NAME: XuiRadioGroup_SetSelected
struct Object;
extern Object *__stdcall GetObject(Object *);
extern int __stdcall Accepts(Object *, Object *);
extern void __stdcall SetBound(Object *, int);
extern void *__stdcall GetHandle(Object *);
extern void __stdcall Notify(Object *, void *, void *);
struct Xui {
    Object *owner, *bound;
    int Set(Object *);
};

// FUNCTION: 00b8aee5
int Xui::Set(Object *value) {
    if (value && !Accepts(owner, GetObject(value))) return 0x80300017;
    if (value != bound) {
        if (bound) SetBound(bound, 0);
        if (value) SetBound(value, 1);
        Object *old = bound;
        bound = value;
        Notify(GetObject(owner), GetHandle(bound), GetHandle(old));
    }
    return 0;
}
