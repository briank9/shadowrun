// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Property setter "InterruptTransitions" of a scene: 1 off, 2 on, 0 takes the setting of the whole menu library.
// NAME: XuiScene_SetPropInterruptTransitions
struct Resource {
    char pad[0x38];
    unsigned flags;
    int mode;
};
struct Variant { int type; int value; };
extern long __stdcall Resource_GetByHandle(Resource*, Resource**);
extern int __stdcall DefaultMode();

// FUNCTION: 00b76c3b
long __stdcall Class_ApplyVariantFlags(void*, Resource* handle, const Variant* v)
{
    Resource* obj;
    long hr = Resource_GetByHandle(handle, &obj);
    if (hr < 0)
        return hr;
    if (v->type != 3)
        return 0x80070057;
    int enable;
    if (v->value == 1)
        enable = 0;
    else if (v->value == 2)
        enable = 1;
    else if (v->value == 0)
        enable = DefaultMode();
    else
        return 0x80070057;
    if (enable) {
        Resource* p = obj;
        p->flags |= 8;
        p->mode = v->value;
    } else {
        Resource* p = obj;
        p->flags &= ~8;
        p->mode = v->value;
    }
    return 0;
}
