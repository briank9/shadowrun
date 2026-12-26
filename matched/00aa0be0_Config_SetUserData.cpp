// STATUS: MATCH - file-static function, argument in eax
// FLAGS: /O2 /Gy
// DOES: [Reflection] Sets the user value of an object to 0 when its class has it.
// NAME: hkVersion_ClearUserData
struct XmlNode {
    int a, b;
    XmlNode(void* node, const char* name);
    char* Check(char* outFlag);
    int* At(int idx);
};
// FUNCTION: 00aa0be0
static __declspec(noinline) void Config_SetUserData(void* node) {
    XmlNode n(node, "userData");
    char flag;
    if (*n.Check(&flag)) *n.At(0) = 0;
}
void* GetNode();
void Config_SetUserDataUser() { Config_SetUserData(GetNode()); }
