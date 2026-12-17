// STATUS: MATCH (gen_clusters: J32)
// FLAGS: /O2 /Gy /EHsc
// two hkVector4 rows copied, then b.w overwritten by a float arg; _ReadWriteBarrier keeps the dead b[3] store
// (a dead x87 store survives only with the barrier, see INSTRUCTIONS round 4).
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct V4 { float f[4]; };
struct M { float a[4]; float b[4]; void Set(const V4& x, const V4& y, float w); };

// FUNCTION: 00b6c180
void M::Set(const V4& x, const V4& y, float w)
{
    a[0] = x.f[0]; a[1] = x.f[1]; a[2] = x.f[2]; a[3] = x.f[3];
    b[0] = y.f[0]; b[1] = y.f[1]; b[2] = y.f[2]; b[3] = y.f[3];
    _ReadWriteBarrier();
    b[3] = w;
}
