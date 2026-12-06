// STATUS: MATCH
struct Pool {
    void ReleaseNodeByKey(void* p);
};
namespace gaia {
struct gaiaWorld {
    char pad_0[0xa8];
    Pool pool_a8;
    void vf22(void* p);
};
}

// FUNCTION: 004f1920
void gaia::gaiaWorld::vf22(void* p)
{
    pool_a8.ReleaseNodeByKey(p);
    *(int*)((char*)p + 0x5c) = 0;
}
