// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the background brush for selected (1), composed (3) or converted (5) text, from the text presenter or the usual ones of the field.
// NAME: XuiMultilineEdit_GetBrush

struct XuiSlotObj {
    int Obj_GetOrCreateSlot(int kind);
};

struct XuiSizeObj {
    char pad_0[0x44];
    int field_44;
    char pad_48[0x38];
    int field_80;
    char pad_84[0x64];
    int field_e8;
    int field_ec;

    int Xui_GetSizeByKind(int kind);
};

// FUNCTION: 00b9ca9f
int XuiSizeObj::Xui_GetSizeByKind(int kind)
{
    XuiSizeObj* self = this;
    if (self->field_44 != 0) {
        return ((XuiSlotObj*)self->field_44)->Obj_GetOrCreateSlot(kind);
    }
    if (kind == 1) {
        return self->field_80;
    }
    if (kind == 3) {
        return self->field_e8;
    }
    if (kind == 5) {
        return self->field_ec;
    }
    return 0;
}
