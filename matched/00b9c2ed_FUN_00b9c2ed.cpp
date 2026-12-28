// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Hands out the start and the end of the selection of a multi-line edit field. Probably: named from the two neighbouring values.
// NAME: XuiMultilineEditGetSelection
struct PropertyPair {
    char pad[0x9c];
    int first, second;
};
extern int g_propertyId;
extern PropertyPair* __stdcall FindProperty(void* object, int id);
// FUNCTION: 00b9c2ed
int __stdcall FUN_00b9c2ed(void* object, int* first, int* second) {
    if (!first || !second)
        return 0x80070057;
    PropertyPair* value = FindProperty(object, g_propertyId);
    if (!value)
        return 0x80300016;
    *first = value->first;
    *second = value->second;
    return 0;
}
