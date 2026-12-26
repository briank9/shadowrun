// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Calls Mat_ToQuaternion (00b3d540) with the object; used by Havok::SkeletonGlue::ApplyPose and 10 more functions.
extern void Mat_ToQuaternion_Sink(void*, void*);

__declspec(noinline) static void __cdecl Mat_ToQuaternion(void* out, void* in) {
    Mat_ToQuaternion_Sink(out, &in);
    Mat_ToQuaternion_Sink(out, &in);
}

struct Thunk_Obj {
    void Thunk_MatToQuaternion_00b3d6e0(void* out);
};

// FUNCTION: 00b3d6e0
void Thunk_Obj::Thunk_MatToQuaternion_00b3d6e0(void* out) {
    Mat_ToQuaternion(out, this);
}
