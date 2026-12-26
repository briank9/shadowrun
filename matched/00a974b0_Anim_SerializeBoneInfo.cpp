// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Reflection] For loading older Havok files, class hkbCharacterSetup: changes the bone information of the animation and the ragdoll skeleton.
// NAME: hkVersion_CharacterSetup_BoneInfo
struct Pair { int first, second; };
struct Child {
    int fields[2];
    Child(Child *, const char *);
    Pair Get() const;
};
extern void Append(const Pair *, const Pair *, void *);
static __declspec(noinline) void ReadPairs(const Child &left, const Child &right, void *out) {
    Pair a = {left.Get().first, left.Get().second};
    Pair b = {right.Get().first, right.Get().second};
    Append(&a, &b, out);
}

// FUNCTION: 00a974b0
void SerializeBoneInfo(Child *a, Child *b, void *out) {
    ReadPairs(Child(a, "animationBoneInfo"), Child(b, "animationBoneInfo"), out);
    ReadPairs(Child(a, "ragdollBoneInfo"), Child(b, "ragdollBoneInfo"), out);
}
