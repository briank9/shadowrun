// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Rendering] Chooses up to four vertex buffers of a list for the next drawing, one per stream; stops at the first empty entry.
// NAME: DirectX::Rasterizer::SetVertexStreams
struct Entry { int pad; int f4; char pad2[0x8]; unsigned char f10; };
namespace DirectX {
struct Rasterizer {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37();
    virtual void Slot38(int i, int a, unsigned char b);
    int vf25(Entry** arr);
};
}
// FUNCTION: 005313a0
int DirectX::Rasterizer::vf25(Entry** arr) {
    for (int i = 0; i < 4; ++i) {
        if (arr[i] == 0) break;
        Slot38(i, arr[i]->f4, arr[i]->f10);
    }
    return 0;
}
