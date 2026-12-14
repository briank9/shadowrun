// STATUS: MATCH
// FLAGS: /O2 /Gy
extern void CopyAttribute(void*, const char*, void*, const char*);
struct Attribute {
    void* data;
    unsigned count;
    Attribute(void*, const char*);
    const short& Read(unsigned);
    short& Write(unsigned);
};

// FUNCTION: 00aa1260
void Attachment_InitBoneMapping(void* source, void* target) {
    CopyAttribute(source, "parentWorld", target, "boneFromAttachment");
    Attribute input(source, "boneIndex");
    Attribute output(target, "boneIndex");
    const short& bone = input.Read(0);
    output.Write(0) = bone;
}
