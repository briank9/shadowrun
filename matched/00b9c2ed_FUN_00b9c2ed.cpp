// STATUS: 52.7% sister 00b80dc5 copy, FUNCTION address changed
// FLAGS: /O1 /Gy
struct PropertyPair {
    int reserved[3];
    int first, second;
};
extern int g_propertyId;
extern PropertyPair* __stdcall FindProperty(void* object, int id);

// FUNCTION: 00b9c2ed
int __stdcall Xui_GetPropertyPair(void* object, int* first, int* second) {
    if (!first || !second)
        return 0x80070057;
    *first = 0;
    *second = 0;
    PropertyPair* value = FindProperty(object, g_propertyId);
    if (!value)
        return 0x80300016;
    *first = value->first;
    *second = value->second;
    return 0;
}
