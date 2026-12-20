// STATUS: 27.6%
// FLAGS: /O1 /Gy /Gz
// FUNCTION: 0x00aa0be0
struct XmlNode {
    int a, b;
    XmlNode(void* node, const char* name);
    char* Check(char* outFlag);
    int* At(int idx);
};
void Config_SetUserData(void* node) {
    XmlNode n(node, "userData");
    char flag;
    if (*n.Check(&flag)) {
        *n.At(0) = 0;
    }
}
