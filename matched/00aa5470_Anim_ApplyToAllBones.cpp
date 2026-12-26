// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Collects all constraints of the world.
// NAME: hkWorld_CollectConstraints
struct Output { void* ptr; };
struct Bone;
struct Animation {
    char reserved[0x28];
    Bone** first;
    int firstCount, firstCapacity;
    Bone** second;
    int secondCount, secondCapacity;
};
extern void Collect(Bone*, void*);

// FUNCTION: 00aa5470
static __declspec(noinline) void Anim_ApplyToAllBones(Animation* anim, Output out) {
    for (Bone** p = anim->first; p != anim->first + anim->firstCount; ++p)
        Collect(*p, out.ptr);
    for (Bone** p = anim->second; p != anim->second + anim->secondCount; ++p)
        Collect(*p, out.ptr);
}

void CollectBones(Animation* anim, Output out) {
    Anim_ApplyToAllBones(anim, out);
}
