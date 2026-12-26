// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Property setter "FillType" of a fill: stores the kind, switches its gradient for the kinds 2 and 3 and marks everything as changed.
// NAME: XuiFill_SetPropFillType
struct Handler {
    char pad[12];
    unsigned flags;
    void update(int);
};
struct Object {
    char pad[0x14];
    Handler handler;
    Object* peer;
    char pad2[0x5C];
    unsigned dirty;
    int state;
};
struct Variant { int type, value; };

// FUNCTION: 00b76adb
int __stdcall Class_SetStateFromTypedVariant(int, Object* object, Variant* variant) {
    if (object && variant->type == 3) {
        int value = variant->value;
        if (object->state != value) {
            object->state = value;
            if (value == 2) {
                object->handler.flags &= ~1u;
                if (object->peer)
                    object->peer->dirty |= 1;
            } else if (value == 3) {
                object->handler.update(1);
            }
            object->dirty |= 3;
        }
        return 0;
    }
    return 0x80070057;
}
