// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the numbers of the two transitions of a navigation button; an error when the object is none.
// NAME: XuiNavButton_GetTransitions
struct PropertyPair {
    int reserved[3];
    int first, second;
};
extern int g_propertyId;
extern PropertyPair* __stdcall FindProperty(void* object, int id);

// FUNCTION: 00b80dc5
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
