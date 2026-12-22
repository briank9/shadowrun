// STATUS: 96.7% - file-static, BlockParams by value; only the load order of bp.data + ofs differs
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
struct TrackQuant { unsigned char type; unsigned char packing; float scale; float offset; };
extern "C" void __cdecl fn_00aa2c30(const unsigned char* data, const TrackQuant* q, float* out, int count);
extern "C" void __cdecl fn_00aa3740(float* out, int count);
extern "C" int __cdecl fn_00aa33a0(int count, const TrackQuant* q);
struct BlockParams {
    unsigned int numTracks;
    int blockSize;
    int count;
    unsigned char packing;
    unsigned char defaultType;
    const float* offsets;
    const float* scales;
    const unsigned char* types;
    const unsigned char* data;
};
// FUNCTION: 00a40a80
static __declspec(noinline) void DecompressBlock(float* out, BlockParams bp) {
    TrackQuant q;
    q.packing = bp.packing;
    int ofs = 0;
    for (unsigned int i = 0; i < bp.numTracks; ++i) {
        q.offset = bp.offsets[i];
        q.scale = bp.scales[i];
        q.type = bp.types ? bp.types[i] : bp.defaultType;
        const unsigned char* src = bp.data + ofs;
        fn_00aa2c30(src, &q, out, bp.count);
        fn_00aa3740(out, bp.count);
        out += bp.blockSize;
        ofs += fn_00aa33a0(bp.count, &q);
    }
}
float* NextBlockBuffer();
void DecompressBlockUser(const BlockParams& bp) { DecompressBlock(NextBlockBuffer(), bp); }
