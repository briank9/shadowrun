// STATUS: MATCH
// DOES: [Animation] Numbers a joint and all joints below it and enters them in the lists of the model.
// NAME: Adept::JointElement::NumberJoints
struct Mat34 {
    float m[12];
    void CopyFrom(const Mat34* src);
};

struct Bone;
struct Link {
    void CopyLinkFields(Bone* b);
};

struct Bone {
    char pad_0[0x90];
    Mat34 base_90;
    char pad_c0[0x184 - 0xc0];
    int index;          // 0x184
    int matIndex;       // 0x188
    char pad_18c[4];
    Mat34 m190;         // 0x190
    char pad_1c0[4];
    Bone* root;         // 0x1c4
    Link** links;       // 0x1c8
    int nLinks;         // 0x1cc
    char pad_1d0[4];
    Bone** children;    // 0x1d4
    int nChildren;      // 0x1d8

    void BuildHierarchy(Bone*** bones, unsigned char* counter, Mat34** mats, Mat34*** out);
};

struct Root {
    char pad[0x250];
    Mat34* mats;
};

// FUNCTION: 00518fc0
void Bone::BuildHierarchy(Bone*** bones, unsigned char* counter, Mat34** mats, Mat34*** out)
{
    index = *counter;
    int c = (*counter)++;
    (*bones)[c] = this;
    root = (*bones)[0];
    if (matIndex >= 0) {
        (*mats)[matIndex].CopyFrom(&m190);
        Mat34* p;
        if (index == 0)
            p = &base_90;
        else
            p = &((Root*)root)->mats[index];
        (*out)[matIndex] = p;
    }
    for (int i = 0; i < nChildren; i++)
        children[i]->BuildHierarchy(bones, counter, mats, out);
    for (int i = 0; i < nLinks; i++)
        links[i]->CopyLinkFields(this);
}
