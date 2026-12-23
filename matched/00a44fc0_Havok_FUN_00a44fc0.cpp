// STATUS: MATCH
// DOES: [Animation] Collects the changing parts of each bone's position, rotation and scale over all poses into separate value lists, padded to the compression block size.
// FLAGS: /O2 /Gy
typedef float hkReal;
typedef unsigned short hkUint16;

struct hkVector4 {
    hkReal x, y, z, w;
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
};
struct hkQuaternion { hkVector4 m_vec; };
struct hkQsTransform {
    hkVector4 m_translation;
    hkQuaternion m_rotation;
    hkVector4 m_scale;
};
struct TrackData {
    const hkQsTransform* m_transforms;  // +0x00  numPoses * numTracks
    unsigned m_numTracks;               // +0x04
    unsigned m_numPoses;                // +0x08
    unsigned m_blockSize;               // +0x0c
    const hkUint16* m_masks;            // +0x10
};
template <typename T> __forceinline T max2(T x, T y) { return x > y ? x : y; }

// FUNCTION: 00a44fc0
void extractDynamicTracks(const TrackData& in, hkReal* out)
{
    unsigned numPoses = in.m_numPoses;
    unsigned size = max2(numPoses, in.m_blockSize);
    unsigned numTracks = in.m_numTracks;
    unsigned channel = 0;

    for (unsigned t = 0; t < numTracks; t++)
    {
        hkUint16 mask = in.m_masks[t];
        hkUint16 dynamic = mask >> 6;

        if ((mask & 0x03) == 0)
        {
            for (int c = 0, bit = 2; bit > -1; c++, bit--)
            {
                if (dynamic & (1 << bit))
                {
                    for (unsigned p = 0; p < numPoses; p++)
                        out[channel * size + p] = in.m_transforms[p * numTracks + t].m_translation(c);
                    unsigned last = (numPoses - 1) * numTracks + t;
                    for (unsigned p = numPoses; p < size; p++)
                        out[channel * size + p] = in.m_transforms[last].m_translation(c);
                    channel++;
                }
            }
        }
        if ((mask & 0x0c) == 0)
        {
            for (int c = 0, bit = 6; bit > 2; c++, bit--)
            {
                if (dynamic & (1 << bit))
                {
                    for (unsigned p = 0; p < numPoses; p++)
                        out[channel * size + p] = in.m_transforms[p * numTracks + t].m_rotation.m_vec(c);
                    unsigned last = (numPoses - 1) * numTracks + t;
                    for (unsigned p = numPoses; p < size; p++)
                        out[channel * size + p] = in.m_transforms[last].m_rotation.m_vec(c);
                    channel++;
                }
            }
        }
        if ((mask & 0x30) == 0)
        {
            for (int c = 0, bit = 9; bit > 6; c++, bit--)
            {
                if (dynamic & (1 << bit))
                {
                    for (unsigned p = 0; p < numPoses; p++)
                        out[channel * size + p] = in.m_transforms[p * numTracks + t].m_scale(c);
                    unsigned last = (numPoses - 1) * numTracks + t;
                    for (unsigned p = numPoses; p < size; p++)
                        out[channel * size + p] = in.m_transforms[last].m_scale(c);
                    channel++;
                }
            }
        }
    }
}
