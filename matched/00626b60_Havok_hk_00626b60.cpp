// STATUS: MATCH
// DOES: [Animation] Per-frame ragdoll driver of a character: maps the animated bone matrices to the ragdoll pose in world space and drives the ragdoll bodies toward it (keyframed, powered or by a rigid body controller).
// NAME: Havok::RagDoll::FollowAnimation (game/source/RagDoll.h)
// NOTE: classes from game/include/Havok and game/source/GameMath.h; HandleEntry is the volatile type of game/source/HandleTable.h (the older partial had a volatile entry, too). ApplyHardKeyFrameAsynchronously has its body in the class as in game/include/Havok/hkRigidBody.h
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
#include <math.h>
extern int g_012790c4;

#include <math.h>

class hkBool
{
public:
    hkBool() {}
    hkBool(bool b) { m_bool = b; }
    hkBool& operator=(bool b) { m_bool = b; return *this; }
    hkBool operator==(bool b) const { return m_bool == (int)b; }
    bool operator!() const { return m_bool == 0; }
    operator bool() const { return m_bool != 0; }

private:
    char m_bool;
};

class hkMatrix3;
class hkQuaternion;
class hkTransform;

class hkMath
{
public:
    static float Sqrt(float value) { return sqrtf(value); }
    static float InverseSqrt(float value) { return 1.0f / Sqrt(value); }
    static float Abs(float value) { return fabsf(value); }
    static float Acos(float value)
    {
        if (Abs(value) >= 1.0f)
        {
            value = value > 0.0f ? 0.0f : 3.14159274f;
            return value;
        }
        return acosf(value);
    }
    static float Clamp(float value, float low, float high) { return value < low ? low : (value > high ? high : value); }
    template <class T> static T Min(T a, T b) { return a < b ? a : b; }
};

class hkVector4Comparison
{
public:
    enum { kX = 8, kY = 4, kZ = 2, kW = 1, kXYZ = kX | kY | kZ };

    hkVector4Comparison() {}
    hkVector4Comparison(unsigned mask) : m_mask(mask) {}
    void SetAnd(hkVector4Comparison a, hkVector4Comparison b) { m_mask = a.m_mask & b.m_mask; }
    int AllAreSet(unsigned mask) const { return (m_mask & mask) == mask; }

private:
    unsigned m_mask;
};

struct __declspec(align(16)) hkQuadReal
{
    float x, y, z, w;
};

class __declspec(align(16)) hkVector4
{
public:
    hkVector4() {}
    hkVector4(const hkVector4& v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
    void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    hkQuadReal& GetQuad() { return *(hkQuadReal*)&x; }
    float& operator()(int i) { return (&x)[i]; }
    const float& operator()(int i) const { return (&x)[i]; }
    void Set(float a, float b, float c, float d = 0.0f) { x = a; y = b; z = c; w = d; }
    static const hkVector4& Zero();
    void SetZero() { x = y = z = w = 0.0f; }
    void Add(const hkVector4& v)
    {
        x += v.x;
        y += v.y;
        z += v.z;
        w += v.w;
    }
    void SetSum(const hkVector4& a, const hkVector4& b)
    {
        x = a.x + b.x;
        y = a.y + b.y;
        z = a.z + b.z;
        w = a.w + b.w;
    }
    void Subtract(const hkVector4& v)
    {
        x = x - v.x;
        y = y - v.y;
        z = z - v.z;
        w = w - v.w;
    }
    void SetAll(float value) { x = value; y = value; z = value; w = value; }
    void SetAll(const hkVector4& v, int i)
    {
        float value = v(i);
        x = value;
        y = value;
        z = value;
        w = value;
    }
    void Multiply(const hkVector4& v)
    {
        x *= v(0);
        y *= v(1);
        z *= v(2);
        w *= v(3);
    }
    hkVector4 operator*(const hkVector4& v) const
    {
        hkVector4 product;
        product = *this;
        product.Multiply(v);
        return product;
    }
    void Multiply(float value)
    {
        float factor = value;
        x *= factor;
        y *= factor;
        z *= factor;
        w *= factor;
    }
    void SetProduct(const hkVector4& a, const hkVector4& b)
    {
        x = a.x * b.x;
        y = a.y * b.y;
        z = a.z * b.z;
        w = a.w * b.w;
    }
    void SetProduct(float value, const hkVector4& v)
    {
        float factor = value;
        x = factor * v.x;
        y = factor * v.y;
        z = factor * v.z;
        w = factor * v.w;
    }
    void AddProduct(float value, const hkVector4& v)
    {
        float factor = value;
        x += factor * v.x;
        y += factor * v.y;
        z += factor * v.z;
        w += factor * v.w;
    }
    void SetSumWithProduct(const hkVector4& v, const hkVector4& a, float value)
    {
        float factor = value;
        x = v.x + factor * a.x;
        y = v.y + factor * a.y;
        z = v.z + factor * a.z;
        w = v.w + factor * a.w;
    }
    void AddProduct(const hkVector4& a, const hkVector4& b)
    {
        x += a.x * b.x;
        y += a.y * b.y;
        z += a.z * b.z;
        w += a.w * b.w;
    }
    void SubtractProduct(float value, const hkVector4& v)
    {
        float factor = value;
        x -= factor * v.x;
        y -= factor * v.y;
        z -= factor * v.z;
        w -= factor * v.w;
    }
    void SetSumWithProduct(const hkVector4& v, const hkVector4& a, const hkVector4& b)
    {
        x = v.x + a.x * b.x;
        y = v.y + a.y * b.y;
        z = v.z + a.z * b.z;
        w = v.w + a.w * b.w;
    }
    void SetCross(const hkVector4& a, const hkVector4& b)
    {
        float cx = a(1) * b(2) - a(2) * b(1);
        float cy = a(2) * b(0) - a(0) * b(2);
        float cz = a(0) * b(1) - a(1) * b(0);
        Set(cx, cy, cz, 0.0f);
    }
    void SetNegated(const hkVector4& v)
    {
        x = -v.x;
        y = -v.y;
        z = -v.z;
        w = -v.w;
    }
    void SetNegated3(const hkVector4& v)
    {
        x = -v.x;
        y = -v.y;
        z = -v.z;
        w = v.w;
    }
    void SetDifference(const hkVector4& a, const hkVector4& b)
    {
        x = a.x - b.x;
        y = a.y - b.y;
        z = a.z - b.z;
        w = a.w - b.w;
    }
    void SetInterpolated(const hkVector4& a, const hkVector4& b, float t)
    {
        float s = 1.0f - t;
        x = a.x * s + b.x * t;
        y = a.y * s + b.y * t;
        z = a.z * s + b.z * t;
        w = a.w * s + b.w * t;
    }
    void SetMin(const hkVector4& a, const hkVector4& b)
    {
        x = a.x < b.x ? a.x : b.x;
        y = a.y < b.y ? a.y : b.y;
        z = a.z < b.z ? a.z : b.z;
        w = a.w < b.w ? a.w : b.w;
    }
    void SetMax(const hkVector4& a, const hkVector4& b)
    {
        x = a.x > b.x ? a.x : b.x;
        y = a.y > b.y ? a.y : b.y;
        z = a.z > b.z ? a.z : b.z;
        w = a.w > b.w ? a.w : b.w;
    }
    __forceinline float Dot3(const hkVector4& v) const { return (x * v.x) + (y * v.y) + (z * v.z); }
    float Dot4(const hkVector4& v) const { return (x * v.x) + (y * v.y) + (z * v.z) + (w * v.w); }
    float LengthSquared3() const { return x * x + y * y + z * z; }
    float Length3() const { return hkMath::Sqrt(x * x + y * y + z * z); }
    float InverseLength3() const
    {
        float lengthSquared = Dot3(*this);
        return lengthSquared != 0.0f ? hkMath::InverseSqrt(lengthSquared) : 0.0f;
    }
    float InverseLength4() const
    {
        float lengthSquared = Dot4(*this);
        return lengthSquared ? hkMath::InverseSqrt(lengthSquared) : 0;
    }
    void Normalize3() { Multiply(InverseLength3()); }
    float NormalizeWithLength3()
    {
        float length = hkMath::Sqrt(Dot3(*this));
        Multiply(1.0f / length);
        return length;
    }
    void Normalize4() { Multiply(InverseLength4()); }
    hkVector4Comparison CompareLessEqual(const hkVector4& v) const
    {
        return hkVector4Comparison((x <= v.x ? hkVector4Comparison::kX : 0) | (y <= v.y ? hkVector4Comparison::kY : 0) |
                                   (z <= v.z ? hkVector4Comparison::kZ : 0) | (w <= v.w ? hkVector4Comparison::kW : 0));
    }
    void SetRotated(const hkQuaternion& rotation, const hkVector4& direction);
    void SetRotated(const hkMatrix3& rotation, const hkVector4& direction);
    void SetProduct(const hkMatrix3& matrix, const hkVector4& v);
    void SetRotatedDirection(const hkMatrix3& rotation, const hkVector4& direction);   // 0x00b3c0c0
    void SetTransformedInverse(const hkTransform& transform, const hkVector4& point);

    float x, y, z, w;
};

extern const hkVector4 g_hkZero;                                       // 0x00feaf50
extern const hkQuadReal g_hkMinusHalf;                                 // 0x00feafd0  -0.5 four times
inline const hkVector4& hkVector4::Zero() { return g_hkZero; }

class hkMatrix3;

class hkQuaternion
{
public:

    hkQuaternion() {}
    explicit hkQuaternion(const hkMatrix3& rotation) { SetFromRotation(rotation); }
    void SetFromRotation(const hkMatrix3& rotation);                   // 0x00b3d6e0
    void Set(float a, float b, float c, float d) { m_vector.Set(a, b, c, d); }
    const hkVector4& GetImaginary() const { return m_vector; }
    float GetReal() const { return m_vector(3); }
    void Normalize() { m_vector.Normalize4(); }
    hkBool IsOk() const;                                               // 0x00b3d4c0
    void SetProduct(const hkQuaternion& a, const hkQuaternion& b)
    {
        hkVector4 product;
        const hkVector4& ia = a.GetImaginary();
        const hkVector4& ib = b.GetImaginary();
        product.SetCross(ia, ib);
        product.AddProduct(a.m_vector(3), b.GetImaginary());
        product.AddProduct(b.m_vector(3), a.GetImaginary());
        float real = a.GetReal() * b.GetReal() - a.m_vector.Dot3(b.m_vector);
        m_vector.x = product.x;
        m_vector.y = product.y;
        m_vector.z = product.z;
        m_vector.w = real;
    }
    void SetProductInverse(const hkQuaternion& a, const hkQuaternion& b)
    {
        hkVector4 product;
        product.SetCross(b.m_vector, a.m_vector);
        product.SubtractProduct(a.GetReal(), b.GetImaginary());
        product.AddProduct(b.GetReal(), a.GetImaginary());
        m_vector = product;
        float real = a.m_vector.Dot4(b.m_vector);
        m_vector(3) = real;
    }
    float GetAngle() const
    {
        float angle = hkMath::Acos(hkMath::Abs(m_vector.w));
        return angle + angle;
    }
    void GetAxis(hkVector4& axis) const
    {
        axis = m_vector;
        axis.Normalize3();
        if (m_vector.w < 0.0f)
            axis.SetNegated(axis);
    }

    hkVector4 m_vector;
};

class hkMatrix3
{
public:

    float& operator()(int row, int column) { return m_columns[column](row); }
    void SetColumns(const hkVector4& a, const hkVector4& b, const hkVector4& c)
    {
        m_columns[0] = a;
        m_columns[1] = b;
        m_columns[2] = c;
    }

    void GetColumns(hkVector4& a, hkVector4& b, hkVector4& c) const
    {
        a = m_columns[0];
        b = m_columns[1];
        c = m_columns[2];
    }

    void SetDiagonal(float a, float b, float c)
    {
        hkVector4 zero;
        zero.SetZero();
        SetColumns(zero, zero, zero);
        m_columns[0].x = a;
        m_columns[1].y = b;
        m_columns[2].z = c;
    }
    void SetDiagonal(float value)
    {
        m_columns[0].Set(0.0f, 0.0f, 0.0f, 0.0f);
        m_columns[1].Set(0.0f, 0.0f, 0.0f, 0.0f);
        m_columns[2].Set(0.0f, 0.0f, 0.0f, 0.0f);
        m_columns[0].x = value;
        m_columns[1].y = value;
        m_columns[2].z = value;
    }
    void SetIdentity()
    {
        m_columns[0].y = 0.0f; m_columns[0].z = 0.0f; m_columns[0].w = 0.0f;
        m_columns[1].x = 0.0f; m_columns[1].z = 0.0f; m_columns[1].w = 0.0f;
        m_columns[2].x = 0.0f; m_columns[2].y = 0.0f; m_columns[2].w = 0.0f;
        m_columns[0].x = 1.0f;
        m_columns[1].y = 1.0f;
        m_columns[2].z = 1.0f;
    }

    hkVector4 m_columns[3];
};

class hkTransform
{
public:
    void SetIdentity()
    {
        m_rotation.SetIdentity();
        m_translation.SetZero();
    }
    const hkVector4& GetTranslation() const { return m_translation; }
    const hkMatrix3& GetRotation() const { return m_rotation; }

    hkTransform() {}
    hkTransform(const hkTransform& other)
    {
        hkVector4 a, b, c, d;
        other.m_rotation.GetColumns(a, b, c);
        d = other.m_translation;
        m_rotation.SetColumns(a, b, c);
        m_translation = d;
    }
    hkMatrix3 m_rotation;                                              // +0x00
    hkVector4 m_translation;                                           // +0x30
};

inline void hkVector4::SetTransformedInverse(const hkTransform& transform, const hkVector4& point)
{
    const hkVector4* columns = transform.m_rotation.m_columns;
    float dx = point.x - transform.m_translation.x;
    float dy = point.y - transform.m_translation.y;
    float dz = point.z - transform.m_translation.z;
    x = columns[0].x * dx + columns[0].y * dy + columns[0].z * dz;
    y = columns[1].x * dx + columns[1].y * dy + columns[1].z * dz;
    z = columns[2].x * dx + columns[2].y * dy + columns[2].z * dz;
    w = 0.0f;
}

inline void hkVector4::SetProduct(const hkMatrix3& matrix, const hkVector4& v)
{
    const hkVector4* columns = matrix.m_columns;
    float vx = v.x;
    float vy = v.y;
    float vz = v.z;
    x = columns[0].x * vx + columns[1].x * vy + columns[2].x * vz;
    y = columns[0].y * vx + columns[1].y * vy + columns[2].y * vz;
    z = columns[0].z * vx + columns[1].z * vy + columns[2].z * vz;
    w = 0.0f;
}

inline void hkVector4::SetRotated(const hkMatrix3& rotation, const hkVector4& direction) { SetProduct(rotation, direction); }

inline void hkVector4::SetRotated(const hkQuaternion& rotation, const hkVector4& direction)
{
    hkVector4 minusHalf;
    minusHalf.GetQuad() = g_hkMinusHalf;
    hkVector4 real;
    real.SetAll(rotation.m_vector, 3);
    hkVector4 factor;
    factor.SetSumWithProduct(minusHalf, real, real);
    hkVector4 half;
    half.SetProduct(direction, factor);
    float dot = rotation.GetImaginary().Dot3(direction);
    half.AddProduct(dot, rotation.GetImaginary());
    hkVector4 cross;
    cross.SetCross(rotation.GetImaginary(), direction);
    half.AddProduct(cross, real);
    SetSum(half, half);
}

class hkQsTransform
{
public:

    const hkVector4& GetTranslation() const { return m_translation; }
    const hkQuaternion& GetRotation() const { return m_rotation; }
    void SetProductNormalized(const hkQsTransform& a, const hkQsTransform& b) { hkVector4 rotated; rotated.SetRotated(a.m_rotation, b.m_translation); m_translation.SetSum(a.m_translation, rotated); const hkQuaternion& qa = a.m_rotation; hkQuaternion r; r.SetProduct(qa, b.m_rotation); m_scale.SetProduct(a.m_scale, b.m_scale); float inv = r.m_vector.InverseLength4(); m_rotation.m_vector.x = r.m_vector.x * inv; m_rotation.m_vector.y = r.m_vector.y * inv; m_rotation.m_vector.z = r.m_vector.z * inv; m_rotation.m_vector.w = r.m_vector.w * inv; }
    void SetProduct(const hkQsTransform& a, const hkQsTransform& b)
    {
        hkVector4 rotated;
        rotated.SetRotated(a.m_rotation, b.m_translation);
        m_translation.SetSum(a.m_translation, rotated);
        m_rotation.SetProduct(a.m_rotation, b.m_rotation);
        m_scale.SetProduct(a.m_scale, b.m_scale);
    }

    hkVector4    m_translation;                                        // +0x00
    hkQuaternion m_rotation;                                           // +0x10
    hkVector4    m_scale;                                              // +0x20
};

class hkAabb
{
public:
    __forceinline hkBool ContainsPoint(const hkVector4& point) const
    {
        hkVector4Comparison aboveMin = m_min.CompareLessEqual(point);
        hkVector4Comparison belowMax = point.CompareLessEqual(m_max);
        hkVector4Comparison inside;
        inside.SetAnd(aboveMin, belowMax);
        return inside.AllAreSet(hkVector4Comparison::kXYZ) != 0;
    }

    hkVector4 m_min;                                                   // +0x00
    hkVector4 m_max;                                                   // +0x10
};




extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long slot);

template <class T>
class hkThreadLocalData
{
public:
    __forceinline T GetData() const { return (T)TlsGetValue(m_slot); }

private:
    unsigned long m_slot;
};

extern void* (__cdecl* g_alignedMalloc)(unsigned int size, unsigned int alignment);   // 0x0110ecbc  _aligned_malloc
extern void  (__cdecl* g_alignedFree)(void* block);                                   // 0x0110ecc0  _aligned_free

class hkMemory
{
public:
    hkMemory();                                                        // 0x00a4a1d0
    virtual ~hkMemory();                                               // 0x00a4a130

    virtual void  AllocateBlocks(void** out, int count, int size) = 0;
    virtual void  FreeBlocks(void** blocks, int count, int size) = 0;
    virtual void* AllocateBlock(int size, int tag) = 0;
    virtual void  FreeBlock(void* block, int size, int tag) = 0;
    virtual void* AllocateChunk(int size, int tag) = 0;
    virtual void  FreeChunk(void* chunk, int size, int tag) = 0;
    virtual void  NotImplemented07(int, int) = 0;
    virtual void  AddBlock(void* block, int size, int tag) = 0;
    virtual void  FreeKeptBlocks() = 0;
    virtual void  Vf0A(int) = 0;
    virtual void  Vf0B();                                              // 0x00a4a1a0
    virtual bool  Vf0C() = 0;
    virtual void  Vf0D();                                              // 0x00a4a1c0
    virtual int   Vf0E(int, int) = 0;
    virtual void  Vf0F(int) = 0;
    virtual void  Vf10(int) = 0;

    static hkMemory& GetInstance() { return *s_instance; }

private:
    char m_unknown04[0x28];                                            // +0x04

    static hkMemory* s_instance;                                       // 0x0195b8e4
};

class hkThreadMemory
{
public:
    static void* operator new(unsigned int size) { return g_alignedMalloc(size, 16); }
    static void operator delete(void* block) { g_alignedFree(block); }

    hkThreadMemory(hkMemory* memory, int maxFreeBlocks);               // 0x00a498b0  maxFreeBlocks: kept per size
    virtual void* AllocateAligned(int alignment, int size, int tag);
    virtual void  FreeAligned(void* block);
    virtual void  SetStackArea(void* stack, int size);
    virtual void  FreeKeptBlocks();
    virtual ~hkThreadMemory();
    virtual void* OnStackOverflow(int size);
    virtual void  OnStackUnderflow(void* block);

    void* AllocateStack(int size)
    {
        int rounded = (size + 16) & ~15;
        char* block = m_stackCurrent;
        char* next = block + rounded;
        if (next <= m_stackEnd)
        {
            m_stackCurrent = next;
            return block;
        }
        return OnStackOverflow(rounded);
    }
    void FreeStack(void* block)
    {
        m_stackCurrent = (char*)block;
        if (block == m_stackBase)
            OnStackUnderflow(block);
    }

    void* AllocateChunk(int size, int tag);                            // 0x00a49c70
    void  FreeChunk(void* chunk, int size, int tag);                   // 0x00a49ce0
    void* Allocate(int size, int tag);                                 // 0x00a49ed0  remembers the size in front of the block
    void  Free(void* block);                                           // 0x00a49f00

    __forceinline void* AllocateChunkOfList(int size, int)
    {
        int list = GetList(size);
        void* block = m_freeLists[list].Pop();
        if (block)
            return block;
        return FillList(list);
    }
    __forceinline void FreeChunkOfList(void* chunk, int list)
    {
        if (m_freeLists[list].m_count >= m_maxFreeBlocks)
            FreeKeptBlocksOfList(list, 0);
        FreeBlock* block = (FreeBlock*)chunk;
        ++m_freeLists[list].m_count;
        block->m_next = m_freeLists[list].m_first;
        m_freeLists[list].m_first = block;
    }

    static __forceinline hkThreadMemory& GetInstance();

private:
    struct FreeBlock
    {
        FreeBlock* m_next;
    };
    struct FreeList
    {
        FreeBlock* Pop()
        {
            FreeBlock* block = m_first;
            if (block)
            {
                --m_count;
                m_first = block->m_next;
                return block;
            }
            return 0;
        }

        FreeBlock* m_first;
        int        m_count;
    };

    static __forceinline int GetList(int size)
    {
        if (size <= 8)
            return 1;
        else if (size <= 16)
            return 2;
        else if (size <= 32)
            return 3;
        else if (size <= 48)
            return 4;
        else if (size <= 64)
            return 5;
        else if (size <= 96)
            return 6;
        else if (size <= 128)
            return 7;
        else if (size <= 160)
            return 8;
        else if (size <= 192)
            return 9;
        else if (size <= 256)
            return 10;
        else if (size <= 320)
            return 11;
        else if (size <= 512)
            return 12;
        else if (size <= 1024)
            return 13;
        else if (size <= 2048)
            return 14;
        else if (size <= 4096)
            return 15;
        else if (size <= 8192)
            return 16;
        __debugbreak();
        return -1;
    }

    void* FillList(int list);                                          // 0x00a49b60  gets four blocks from the common memory and returns one of them
    void FreeKeptBlocksOfList(int list, int keep);                     // 0x00a49bd0  that "keep" is a number to keep is a guess

    char  m_unknown04[0x1c];                                           // +0x04
    char* m_stackCurrent;                                              // +0x20
    void* m_stackPrevious;                                             // +0x24
    char* m_stackBase;                                                 // +0x28
    char* m_stackEnd;                                                  // +0x2c
    int      m_unknown30;                                              // +0x30
    int      m_maxFreeBlocks;                                          // +0x34  in each list
    FreeList m_freeLists[32];                                          // +0x38  one for each group of sizes; how many there are is a guess
    char     m_unknown138[0x1f8];                                      // +0x138
};
extern hkThreadLocalData<hkThreadMemory*> g_hkThreadMemory;            // 0x0195b754

__forceinline hkThreadMemory& hkThreadMemory::GetInstance() { return *g_hkThreadMemory.GetData(); }

template <class T>
inline T* hkAllocate(int count, int tag)
{
    return (T*)hkThreadMemory::GetInstance().Allocate(count * sizeof(T), tag);
}

template <class T>
inline void hkDeallocate(T* block)
{
    hkThreadMemory& memory = hkThreadMemory::GetInstance();
    memory.Free(block);
}

class hkFinishLoadedObjectFlag
{
public:
    hkFinishLoadedObjectFlag() : m_finishing(0) {}

    int m_finishing;
};

struct hkClassMember
{
    enum Type { kTypeUint32 = 8, kTypeArray = 0x16 };

    const char*          m_name;                                       // +0x00
    const class hkClass* m_class;                                      // +0x04  for a member that is an object
    const void*          m_enum;                                       // +0x08
    unsigned char        m_type;                                       // +0x0c
    unsigned char        m_entryType;                                  // +0x0d  of an array
    short                m_arraySize;                                  // +0x0e  of an array of the language
    unsigned short       m_flags;                                      // +0x10
    unsigned short       m_offset;                                     // +0x12
};

class hkClass
{
public:
    hkClass(const char* name, const hkClass* baseClass, int size, const hkClass** interfaces, int numInterfaces, const void* enums,
            int numEnums, const hkClassMember* members, int numMembers, const void* defaults);   // 0x00a4c270
    const char* GetName() const;                                       // 0x00a4c2c0

private:
    char m_unknown00[0x24];                                            // +0x00
};

class hkTypeInfo
{
public:
    typedef void (__cdecl* ObjectFunction)(void* object);

    hkTypeInfo(const char* name, ObjectFunction finish, ObjectFunction cleanUp, const void* vtable)
        : m_name(name), m_finish(finish), m_cleanUp(cleanUp), m_vtable(vtable)
    {
    }

private:
    const char*    m_name;                                             // +0x00
    ObjectFunction m_finish;                                           // +0x04  puts a loaded object in order
    ObjectFunction m_cleanUp;                                          // +0x08  destroys it, but does not free its memory
    const void*    m_vtable;                                           // +0x0c
};

struct hkArrayUtil
{
    static void Grow(void* array, int entrySize);                      // 0x00a4dc60  doubles the room
    static void Reserve(void* array, int capacity, int entrySize);     // 0x00a4dbe0
};

template <class T>
class hkArray
{
public:
    hkArray() : m_data(0), m_size(0), m_capacityAndFlags(kDontFree) {}
    hkArray(hkFinishLoadedObjectFlag) {}
    explicit hkArray(int size)
    {
        m_data = (T*)hkThreadMemory::GetInstance().AllocateChunk(size * sizeof(T), kMemoryClass);
        m_size = size;
        m_capacityAndFlags = size;
    }
    hkArray(T* data, int size, int capacity) : m_data(data), m_size(size), m_capacityAndFlags(capacity | kDontFree) {}
    ~hkArray() { FreeMemory(); }

    T& operator[](int i) { return m_data[i]; }
    const T& operator[](int i) const { return m_data[i]; }
    int GetSize() const { return m_size; }
    int GetCapacity() const { return m_capacityAndFlags & kCapacityMask; }
    void Clear() { m_size = 0; }
    void PushBack(const T& entry)
    {
        if (m_size == GetCapacity())
            hkArrayUtil::Grow(this, sizeof(T));
        m_data[m_size++] = entry;
    }
    void PopBack(int count = 1) { m_size -= count; }
    T* GetData() { return m_data; }
    const T* GetData() const { return m_data; }
    void Reserve(int capacity)
    {
        if (GetCapacity() < capacity)
        {
            int twice = 2 * GetCapacity();
            int newCapacity = capacity < twice ? twice : capacity;
            hkArrayUtil::Reserve(this, newCapacity, sizeof(T));
        }
    }
    void SetSize(int size)
    {
        Reserve(size);
        m_size = size;
    }
    __forceinline void SetSize(int size, const T& value)
    {
        int oldSize = m_size;
        if (size > oldSize)
        {
            Reserve(size);
            for (int i = oldSize; i < size; ++i)
                m_data[i] = value;
        }
        m_size = size;
    }
    void SetSizeUnchecked(int size) { m_size = size; }

    static void operator delete(void* block) { hkThreadMemory::GetInstance().FreeChunkOfList(block, kMemoryList); }

protected:
    void SetMemory(T* data, int capacity)
    {
        m_data = data;
        m_capacityAndFlags = capacity | kDontFree;
    }

private:
    enum { kMemoryList = 2 };                                          // for blocks of 9 to 16 bytes
    enum { kMemoryClass = 0x15, kCapacityMask = 0x3fffffff, kDontFree = 0x80000000 };

    void FreeMemory()
    {
        if ((m_capacityAndFlags & kDontFree) == 0)
        {
            int capacity = GetCapacity();
            hkThreadMemory& memory = hkThreadMemory::GetInstance();
            memory.FreeChunk(m_data, capacity * sizeof(T), kMemoryClass);
        }
    }

    T*  m_data;                                                        // +0x00
    int m_size;                                                        // +0x04
    int m_capacityAndFlags;                                            // +0x08
};

template <class T, int N>
class hkInplaceArray : public hkArray<T>
{
public:
    __forceinline hkInplaceArray(int size = 0) : hkArray<T>(m_storage, size, N) {}
    ~hkInplaceArray() {}

private:
    T m_storage[N];                                                    // +0x0c, or +0x10 when T needs it
};

template <class T>
inline T* hkAllocateStack(int count) { return (T*)hkThreadMemory::GetInstance().AllocateStack(count * sizeof(T)); }

template <class T>
inline void hkDeallocateStack(T* block) { hkThreadMemory::GetInstance().FreeStack(block); }

template <class T>
class hkLocalBuffer
{
public:
    hkLocalBuffer(int size, int = 0) { m_data = hkAllocateStack<T>(size); }
    ~hkLocalBuffer() { hkDeallocateStack<T>(m_data); }

    T& operator[](int i) { return m_data[i]; }
    T* GetData() { return m_data; }

private:
    T*  m_data;                                                        // +0x00
    int m_unknown04;                                                   // +0x04  never set
};

template <class T>
class hkLocalArray : public hkArray<T>
{
public:
    __forceinline hkLocalArray(int capacity)
    {
        T* block = hkAllocateStack<T>(capacity);
        SetMemory(block, capacity);
        m_block = block;
    }
    __forceinline ~hkLocalArray() { hkDeallocateStack<T>(m_block); }

    int IndexOf(const T& entry) const
    {
        for (int i = 0; i < GetSize(); ++i)
            if ((*this)[i] == entry)
                return i;
        return -1;
    }

private:
    T* m_block;                                                        // +0x0c
};

#include <math.h>

extern const float g_epsilon;                                          // 0x00f1b174  0.0001
extern const float g_zero;                                             // 0x00f1b18c
extern const float g_one;                                              // 0x00f1b190
extern const float g_two;                                              // 0x00f1b194

inline float AbsoluteValue(float value)
{
    int bits = *(int*)&value & 0x7fffffff;
    return *(float*)&bits;
}

inline bool IsNearZero(float value) { return fabsf(value) <= g_epsilon; }

struct Vec3
{
    float x, y, z;

    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }

    float Dot(const Vec3& v) const { return v.y * y + v.x * x + v.z * z; }
    float LengthSquared() const { return x * x + y * y + z * z; }
    float Length() const { return sqrtf(x * x + y * y + z * z); }
    void AddProduct(float factor, const Vec3& v)
    {
        x += factor * v.x;
        y += factor * v.y;
        z += factor * v.z;
    }
    Vec3& operator*=(float factor) { x *= factor; y *= factor; z *= factor; return *this; }
    void SetCross(const Vec3& a, const Vec3& b)
    {
        x = a.y * b.z - a.z * b.y;
        y = a.z * b.x - a.x * b.z;
        z = a.x * b.y - a.y * b.x;
    }
    Vec3 operator-(const Vec3& v) const
    {
        Vec3 difference;
        difference.x = x - v.x;
        difference.y = y - v.y;
        difference.z = z - v.z;
        return difference;
    }
    bool IsNear(const Vec3& v, const Vec3& tolerance) const
    {
        return AbsoluteValue(x - v.x) <= tolerance.x && AbsoluteValue(y - v.y) <= tolerance.y
            && AbsoluteValue(z - v.z) <= tolerance.z;
    }
    void Normalize() { *this *= 1.0f / Length(); }
    float& operator[](int axis) { return (&x)[axis]; }
    const float& operator[](int axis) const { return (&x)[axis]; }
    static const Vec3& Zero()
    {
        static const Vec3 zero(g_zero, g_zero, g_zero);                // 0x012779f8
        return zero;
    }
    static const Vec3& Epsilon()
    {
        static const Vec3 epsilon(g_epsilon, g_epsilon, g_epsilon);    // 0x01277a08
        return epsilon;
    }
    static const Vec3& NullVector()
    {
        static const Vec3 null(g_zero, g_zero, g_zero);                // 0x012779a8
        return null;
    }
    static const Vec3& NoDirection()
    {
        static const Vec3 zero(0.0f, 0.0f, 0.0f);                      // 0x01279318
        return zero;
    }
    static const Vec3& Origin()
    {
        static const Vec3 zero(0.0f, 0.0f, 0.0f);                      // 0x01279040
        return zero;
    }
};

inline Vec3 operator*(const Vec3& v, float factor) { return Vec3(v.x * factor, v.y * factor, v.z * factor); }

inline void Interpolate(Vec3& out, const Vec3& a, const Vec3& b, float t)
{
    float s = g_one - t;
    out.x = a.x * s + b.x * t;
    out.y = a.y * s + b.y * t;
    out.z = a.z * s + b.z * t;
}

struct Matrix4x3;

struct __declspec(align(16)) Quaternion
{
    float x, y, z, w;

    Quaternion() {}
    Quaternion(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    explicit Quaternion(const Matrix4x3& matrix) { SetFromMatrix(matrix); }
    Quaternion(const Quaternion& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}
    Quaternion& operator=(const Quaternion& q) { x = q.x; y = q.y; z = q.z; w = q.w; return *this; }

    Quaternion& SetFromMatrix(const Matrix4x3& matrix);                // 0x00468cc0
    Quaternion& NormalizeOrIdentity(float tolerance)
    {
        float length = sqrtf(x * x + y * y + z * z + w * w);
        float zero = g_zero, one = g_one;
        if (AbsoluteValue(length - zero) <= tolerance)
        {
            w = one;
            x = zero;
            z = zero;
            y = zero;
            return *this;
        }
        float scale = one / length;
        x = x * scale;
        y = y * scale;
        z = z * scale;
        w = w * scale;
        return *this;
    }
    Quaternion Normalized(float tolerance) const
    {
        Quaternion q;
        q.x = x;
        q.z = z;
        q.y = y;
        q.w = w;
        float length = sqrtf(q.x * q.x + q.y * q.y + q.z * q.z + q.w * q.w);
        float zero = g_zero, one = g_one;
        if (AbsoluteValue(length - zero) <= tolerance)
        {
            q.w = one;
            q.x = zero;
            q.z = zero;
            q.y = zero;
            return q;
        }
        float scale = one / length;
        q.x = q.x * scale;
        q.y = q.y * scale;
        q.z = q.z * scale;
        q.w = q.w * scale;
        return q;
    }
};

struct __declspec(align(16)) Matrix4x3
{
    Vec3 x, y, z, position;

    Matrix4x3() {}
    Matrix4x3(const Matrix4x3& m) : x(m.x), y(m.y), z(m.z), position(m.position) {}
    const float* operator[](int row) const { return &(&x)[row].x; }
    float* operator[](int row) { return &(&x)[row].x; }

    Matrix4x3& CopyFrom(const Matrix4x3& matrix);                      // 0x00514b80  the name is ours
    void Set(const Quaternion& q, const Vec3& place)
    {
        position = place;
        SetRotation(q);
    }
    void SetIdentity()
    {
        float zero = g_zero, one = g_one;
        (*this)[0][0] = one; (*this)[0][1] = zero; (*this)[0][2] = zero;
        (*this)[1][0] = zero; (*this)[1][1] = one; (*this)[1][2] = zero;
        (*this)[2][0] = zero; (*this)[2][1] = zero; (*this)[2][2] = one;
        (*this)[3][0] = zero; (*this)[3][1] = zero; (*this)[3][2] = zero;
    }
    void Orthonormalize()
    {
        x.Normalize();
        y.Normalize();
        z.SetCross(x, y);
    }
    void SetRotation(const Quaternion& q)
    {
        float two = g_two;
        float xy = q.x * q.y;
        float zy = q.z * q.y;
        float zx = q.z * q.x;
        float wx = q.w * q.x;
        float wy = q.w * q.y;
        float wz = q.w * q.z;
        float ww = q.w * q.w;
        float xx = q.x * q.x;
        float yy = q.y * q.y;
        float zz = q.z * q.z;
        x.x = xx + ww - yy - zz;
        y.x = (xy - wz) * two;
        z.x = (zx + wy) * two;
        x.y = (wz + xy) * two;
        y.y = ww - xx + yy - zz;
        z.y = (zy - wx) * two;
        x.z = (zx - wy) * two;
        y.z = (wx + zy) * two;
        z.z = ww - xx - yy + zz;
    }
};

inline void Multiply(Matrix4x3& out, const Matrix4x3& a, const Matrix4x3& b)
{
    out[0][0] = a[0][0] * b[0][0] + a[0][1] * b[1][0] + a[0][2] * b[2][0];
    out[1][0] = a[1][0] * b[0][0] + a[1][1] * b[1][0] + a[1][2] * b[2][0];
    out[2][0] = a[2][0] * b[0][0] + a[2][1] * b[1][0] + a[2][2] * b[2][0];
    out[3][0] = a[3][0] * b[0][0] + a[3][1] * b[1][0] + a[3][2] * b[2][0] + b[3][0];
    out[0][1] = a[0][0] * b[0][1] + a[0][1] * b[1][1] + a[0][2] * b[2][1];
    out[1][1] = a[1][0] * b[0][1] + a[1][1] * b[1][1] + a[1][2] * b[2][1];
    out[2][1] = a[2][0] * b[0][1] + a[2][1] * b[1][1] + a[2][2] * b[2][1];
    out[3][1] = a[3][0] * b[0][1] + a[3][1] * b[1][1] + a[3][2] * b[2][1] + b[3][1];
    out[0][2] = a[0][0] * b[0][2] + a[0][1] * b[1][2] + a[0][2] * b[2][2];
    out[1][2] = a[1][0] * b[0][2] + a[1][1] * b[1][2] + a[1][2] * b[2][2];
    out[2][2] = a[2][0] * b[0][2] + a[2][1] * b[1][2] + a[2][2] * b[2][2];
    out[3][2] = a[3][0] * b[0][2] + a[3][1] * b[1][2] + a[3][2] * b[2][2] + b[3][2];
}
inline Matrix4x3 operator*(const Matrix4x3& a, const Matrix4x3& b)
{
    Matrix4x3 out;
    Multiply(out, a, b);
    return out;
}

inline Matrix4x3& Invert(Matrix4x3& out, const Matrix4x3& in)
{
    out[0][0] = in[0][0];
    out[0][1] = in[1][0];
    out[0][2] = in[2][0];
    out[1][0] = in[0][1];
    out[1][1] = in[1][1];
    out[1][2] = in[2][1];
    out[2][0] = in[0][2];
    out[2][1] = in[1][2];
    out[2][2] = in[2][2];
    out[3][0] = -in[3][0] * in[0][0] - in[3][1] * in[0][1] - in[3][2] * in[0][2];
    out[3][1] = -in[3][0] * in[1][0] - in[3][1] * in[1][1] - in[3][2] * in[1][2];
    out[3][2] = -in[3][0] * in[2][0] - in[2][1] * in[3][1] - in[2][2] * in[3][2];
    return out;
}

inline Matrix4x3 Inverse(const Matrix4x3& in)
{
    Matrix4x3 out;
    Invert(out, in);
    return out;
}

struct Angles
{
    Angles() {}
    Angles(float a, float b, float c) : pitch(a), yaw(b), roll(c) {}
    explicit Angles(const Vec3& direction) { SetFromDirection(direction); }
    Angles(const Angles& a) : pitch(a.pitch), yaw(a.yaw), roll(a.roll) {}
    void operator=(const Angles& a) { pitch = a.pitch; yaw = a.yaw; roll = a.roll; }
    float& operator[](int axis) { return (&pitch)[axis]; }
    const float& operator[](int axis) const { return (&pitch)[axis]; }
    static const Angles& Zero()
    {
        static const Angles zero(g_zero, g_zero, g_zero);              // 0x01277994
        return zero;
    }

    Angles& SetFromDirection(const Vec3& direction);                   // 0x00598270

    float pitch, yaw, roll;
};

struct __declspec(align(16)) Matrix3x3
{
    Vec3 x, y, z;

    Matrix3x3& SetFromAngles(const Angles& angles);                    // 0x004f11a0
};

struct Box
{
    Vec3 min, max;
};
__forceinline void InvertInPlace(Matrix4x3& m)
{
    Matrix4x3 s(m);
    Invert(m, s);
}
template <typename T> __forceinline T hkMin2(T x, T y) { return x > y ? y : x; }
template <typename T> __forceinline T hkMax2(T x, T y) { return x < y ? y : x; }
class hkMotion
{
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e();
    virtual void SetLinearVelocity(const hkVector4& velocity);         // +0x3c
    virtual void SetAngularVelocity(const hkVector4& velocity);        // +0x40
    void ApproximateTransformAt(float time, hkTransform& out);         // 0x00aa3940
    char      pad04[0x80];
    hkVector4 m_centerOfMassLocal;                                     // +0x90
};
struct hkSimulation { char pad00[0x10]; float m_currentTime; };
struct hkWorld { char pad00[8]; hkSimulation* m_simulation; float GetCurrentTime() const { return m_simulation->m_currentTime; } };
struct hkpRigidBody
{
    char     pad00[8];
    hkWorld* m_world;                                                  // +0x08
    char     pad0c[0x50];
    float    m_5c;                                                     // +0x5c
    char     pad60[0x40];
    hkMotion m_motion;                                                 // +0xa0
    __forceinline void Set5c(float f) { m_5c = f; }
    void Activate();                                                   // 0x00ac27d0
    hkWorld* GetWorld() const { return m_world; }
    hkMotion& GetMotion() { return m_motion; }
    const hkVector4& GetCenterOfMassLocal() const { return m_motion.m_centerOfMassLocal; }
    void SetLinearVelocity(const hkVector4& velocity) { Activate(); GetMotion().SetLinearVelocity(velocity); }
    void SetAngularVelocity(const hkVector4& velocity) { Activate(); GetMotion().SetAngularVelocity(velocity); }
};
class hkKeyFrameUtility
{
public:
    // From game/include/Havok/hkRigidBody.h. The body stands in the class there, too: the caller knows that it does not keep the addresses.
    // 0x0061f1d0
    static void ApplyHardKeyFrameAsynchronously(const hkVector4& nextPosition, const hkQuaternion& nextRotation, float invDeltaTime,
                                                hkpRigidBody* body)
    {
        hkTransform transform;
        body->GetMotion().ApproximateTransformAt(body->GetWorld()->GetCurrentTime(), transform);
        {
            // The speed is that of the center of mass, not that of the origin.
            hkVector4 center;
            center.SetProduct(transform.GetRotation(), body->GetCenterOfMassLocal());
            center.Add(transform.GetTranslation());
            hkVector4 nextCenter;
            hkVector4 velocity;
            nextCenter.SetRotated(nextRotation, body->GetCenterOfMassLocal());
            nextCenter.Add(nextPosition);
            velocity.SetDifference(nextCenter, center);
            velocity.Multiply(invDeltaTime);
            body->SetLinearVelocity(velocity);
        }
        {
            hkQuaternion rotation(transform.GetRotation());
            hkQuaternion turn;
            hkVector4 spin;
            turn.SetProductInverse(nextRotation, rotation);
            turn.Normalize();
            float angle = turn.GetAngle();
            if (angle < 1e-3f)
            {
                spin.SetZero();
            }
            else
            {
                turn.GetAxis(spin);
                spin.SetProduct(angle * invDeltaTime, spin);
            }
            body->SetAngularVelocity(spin);
        }
    }
};
struct hkpConstraintInstance;
struct hkaSkeleton { char pad[0x10]; int m_numBones; };
struct hkaRagdollInstance {
    char pad0[8];
    hkArray<hkpRigidBody*> m_rigidBodies;          // +0x08
    hkArray<hkpConstraintInstance*> m_constraints; // +0x14
    hkaSkeleton* m_skeleton;                        // +0x20
};

struct ControlData {
    float m_hierarchyGain, m_velocityDamping, m_accelerationGain, m_velocityGain;
    float m_positionGain, m_positionMaxLinearVelocity, m_positionMaxAngularVelocity, m_snapGain;
    float m_snapMaxLinearVelocity, m_snapMaxAngularVelocity, m_snapMaxLinearDistance, m_snapMaxAngularDistance;
};
struct RBController {
    ControlData* m_controlData;
    void driveToPose(float dt, const hkQsTransform* poseLocal, const hkQsTransform& worldFromModel, float* stressOut);
};
struct hkaPose {
    const hkArray<hkQsTransform>& getSyncedPoseLocalSpace();
    const hkArray<hkQsTransform>& getSyncedPoseModelSpace();
    void syncAll();
    void setPoseModelSpace(const hkArray<hkQsTransform>& p);
};

struct GameObj { char pad[0xc0]; Matrix4x3 m_xf; char padf0[0x260 - 0xf0]; Matrix4x3* m_bones; };
struct HandleEntry { union { struct { GameObj* volatile obj; volatile unsigned tag; }; unsigned __int64 both; }; };
extern HandleEntry g_HandleTable[];
struct Actor { char pad[0x60]; unsigned m_handle; };

__forceinline GameObj* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    GameObj* o = q->obj; unsigned t = q->tag;
    unsigned hh = h;
    HandleEntry e;
    e.obj = o; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

void __cdecl Convert(hkQsTransform& out, const Matrix4x3& in);
hkBool __cdecl hk_00b65220(hkpConstraintInstance* c, float a, float b);
void __cdecl hk_00ac3bc0(hkpRigidBody* b, void (__cdecl* cb)());
void __cdecl hk_00ac3a80();
void __cdecl hk_00a3e940(void* a, hkaPose* b, hkaPose* c, int d);
void __cdecl hk_00b449a0(hkaRagdollInstance* r, const hkQsTransform* pose);

struct RagdollCtl {
    char pad00[0x1c];
    hkaRagdollInstance* m_ragdoll; // 1c
    int m_20;
    void* m_24;
    hkaSkeleton* m_ragSkel;        // 28
    hkaSkeleton* m_animSkel;       // 2c
    RBController* m_rbCtl;         // 30
    hkaPose* m_pose34;             // 34
    hkaPose* m_pose38;             // 38
    char pad3c[0x60 - 0x3c];
    bool m_60;
    char pad61[3];
    int m_64;
    int m_68;
    float m_6c;
    float m_70;
    float m_74;
    int m_78;
    bool m_7c;
    char pad7d[3];
    float m_80, m_84, m_88, m_8c;
    char pad90[0xdc - 0x90];
    int* m_boneMap;                // dc
    int m_numMapped;               // e0
    char pade4[0xf4 - 0xe4];
    float* m_5cSaved;              // f4
    char padf8[0x118 - 0xf8];
    int m_state;                   // 118
    bool m_pending;                // 11c
    char pad11d[3];
    int m_120;
    unsigned char m_124;

    void ApplyStateTransition(int ctx, int a, unsigned char b, int c);
    void GetPlacement(Matrix4x3& out, int joint) const;                 // 0x0061e9c0
    Matrix4x3 GetBoneXform(int bone);
    void Blend(float a, float b);
    void Update(const Matrix4x3* worldXf, Actor* actor, float dt);
};


// FUNCTION: 00626b60
void RagdollCtl::Update(const Matrix4x3* worldXf, Actor* actor, float dt)
{
    if (m_ragdoll == 0)
        return;
    if (m_pending) {
        ApplyStateTransition(g_012790c4, m_120, m_124, 0);
        m_pending = false;
    }
    int st = m_state;
    if (st == 4 || st == 2 || st == 3) {
        m_6c += dt;
        m_70 += dt;
        if (m_70 < 0.5f) {
            hkArray<hkpConstraintInstance*>& cs = m_ragdoll->m_constraints;
            for (int i = cs.GetSize() - 1; i >= 0; i--) {
                if (hk_00b65220(cs[i], 0.1f, 0.8f))
                    break;
            }
        }
        if ((m_74 > 2.0f && m_64 != 2) || m_64 == 1) {
            if (!m_7c) {
                m_7c = true;
                int n = m_ragdoll->m_skeleton->m_numBones;
                for (int i = 0; i < n; i++) {
                    hkpRigidBody* rb = m_ragdoll->m_rigidBodies[i];
                    rb->Set5c(1.0f);
                    hk_00ac3bc0(rb, hk_00ac3a80);
                }
            }
        } else if ((m_74 <= 2.0f || m_64 == 2) && m_7c) {
            m_7c = false;
            int n = m_ragdoll->m_skeleton->m_numBones;
            for (int i = 0; i < n; i++) {
                hkpRigidBody* rb = m_ragdoll->m_rigidBodies[i];
                rb->Set5c(m_5cSaved[i]);
                hk_00ac3bc0(rb, hk_00ac3a80);
            }
        }
    }
    st = m_state;
    if (st != 1 && st != 4 && st != 2)
        return;

    GameObj* obj = Resolve(&g_HandleTable[actor->m_handle & 0xffff], actor->m_handle);
    Matrix4x3 inverse(obj->m_xf);
    InvertInPlace(inverse);
    hkQsTransform worldFromModel;
    Convert(worldFromModel, *worldXf);
    hkLocalBuffer<hkQsTransform> poseBuf(m_animSkel->m_numBones);
    const int nb = m_numMapped;
    {
        const int root = m_boneMap[0];
        Matrix4x3 b;
        GetPlacement(b, root);
        Matrix4x3 m;
        Multiply(m, b, inverse);
        m.Orthonormalize();
        hkQsTransform q;
        Convert(q, m);
        poseBuf[0] = q;
    }
    for (int i = 1; i < nb; i++) {
        const Matrix4x3& place = obj->m_bones[m_boneMap[i]];
        hkQsTransform q;
        Convert(q, place);
        poseBuf[i] = q;
    }
    hkArray<hkQsTransform> pose(poseBuf.GetData(), m_animSkel->m_numBones, m_animSkel->m_numBones);
    m_pose34->setPoseModelSpace(pose);
    hk_00a3e940(m_24, m_pose34, m_pose38, 2);
    m_pose38->syncAll();

    st = m_state;
    if (st == 1) {
        const hkArray<hkQsTransform>& model = m_pose38->getSyncedPoseModelSpace();
        float invDt = 1.0f / dt;
        int n = m_ragdoll->m_skeleton->m_numBones;
        for (int i = 0; i < n; i++) {
            hkpRigidBody* rb = m_ragdoll->m_rigidBodies[i];
            const hkQsTransform& m = model[i];
            hkQsTransform w;
            w.SetProductNormalized(worldFromModel, m);
            hkKeyFrameUtility::ApplyHardKeyFrameAsynchronously(w.m_translation, w.m_rotation, invDt, rb);
        }
    } else if (st == 4) {
        const hkArray<hkQsTransform>& local = m_pose38->getSyncedPoseLocalSpace();
        int n = m_ragSkel->m_numBones;
        hkArray<hkQsTransform> tmp(n);
        for (int i = 0; i < n; i++) {
            tmp[i] = local[i];
            if (!tmp[i].m_rotation.IsOk())
                tmp[i].m_rotation.Normalize();
        }
        if (m_60 && m_6c > 0.15f) {
            m_80 = 1.0f;
            m_84 = 0.0f;
        } else {
            m_80 = 0.0f;
            m_84 = 1.0f;
        }
        if (m_88 < m_80) {
            m_88 += dt * 3.0f;
            m_88 = hkMin2(m_88, 1.0f);
        } else if (m_88 > m_80) {
            m_88 -= dt * 8.0f;
            m_88 = hkMax2(m_88, 0.0f);
        }
        if (m_8c < m_84) {
            m_8c += dt * 3.0f;
            m_8c = hkMin2(m_8c, 1.0f);
        } else if (m_8c > m_84) {
            m_8c -= dt * 8.0f;
            m_8c = hkMax2(m_8c, 0.0f);
        }
        Blend(m_88, m_8c);
        if (m_88 > 0.0f)
            hk_00b449a0(m_ragdoll, tmp.GetData());
    } else if (st == 2) {
        const hkArray<hkQsTransform>& local = m_pose38->getSyncedPoseLocalSpace();
        ControlData& cd = *m_rbCtl->m_controlData;
        cd.m_hierarchyGain = 0.17f;
        cd.m_velocityDamping = 0.0f;
        cd.m_accelerationGain = 1.0f;
        cd.m_velocityGain = 0.6f;
        cd.m_positionGain = 0.33f;
        cd.m_positionMaxLinearVelocity = 1.4f;
        cd.m_positionMaxAngularVelocity = 1.8f;
        cd.m_snapGain = 0.1f;
        cd.m_snapMaxLinearVelocity = 0.3f;
        cd.m_snapMaxAngularVelocity = 0.3f;
        cd.m_snapMaxLinearDistance = 0.03f;
        cd.m_snapMaxAngularDistance = 0.1f;
        const hkaRagdollInstance* ragdoll = m_ragdoll; hkLocalBuffer<float> stress(ragdoll->m_rigidBodies.GetSize());
        m_rbCtl->driveToPose(dt, local.GetData(), worldFromModel, stress.GetData());
    }
}
