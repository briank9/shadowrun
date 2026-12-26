// STATUS: MATCH
// DOES: [Shared] Constructor of the snapshot of a sector map: the common part and two empty lists.
// NAME: Adept_SectorMapSnapshot_ctor
namespace Adept {

struct SnapshotBase {
    SnapshotBase(int a, int b, int c, int d, int e, int f);
    virtual ~SnapshotBase();
    int pad_4[0xbf];
};

struct ZeroBlock {
    int m[16];
    ZeroBlock() {
        m[0] = 0; m[1] = 0; m[2] = 0; m[3] = 0; m[4] = 0; m[5] = 0; m[6] = 0; m[7] = 0;
        m[8] = 0; m[9] = 0; m[10] = 0; m[11] = 0; m[12] = 0; m[13] = 0; m[14] = 0; m[15] = 0;
    }
};

struct SectorMapSnapshot : SnapshotBase {
    ZeroBlock z;
    SectorMapSnapshot(int a, int b, int c, int d, int e, int f);
    virtual ~SectorMapSnapshot();
};

// FUNCTION: 00bcb690
SectorMapSnapshot::SectorMapSnapshot(int a, int b, int c, int d, int e, int f)
    : SnapshotBase(a, b, c, d, e, f)
{
}

}
