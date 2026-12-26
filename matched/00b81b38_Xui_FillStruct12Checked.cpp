// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Fills a record of 12 bytes with the state of the brush of an image element.
// NAME: XuiImage_GetBrushInfo_00b81b38
struct Output {
    unsigned size;
    int values[2];
};
struct Data {
    void Fill(Output*);
};
struct Object {
    int reserved;
    Data data;
};
extern int g_propertyId;
extern void* __stdcall Lookup(void*, int);
extern void __stdcall Resolve(void*, Object**);

// FUNCTION: 00b81b38
int __stdcall Xui_FillStruct12Checked(void* handle, Output* out) {
    if (!out)
        return 0x80070057;
    if (out->size != sizeof(Output))
        return 0x80070057;
    void* property = Lookup(handle, g_propertyId);
    if (!property)
        return 0x8030000a;
    Object* object;
    Resolve(property, &object);
    object->data.Fill(out);
    return 0;
}
