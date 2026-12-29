// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// STATUS: MATCH
// DOES: [AI] Refreshes the AI entity's snapshot of its unit each update: state flags, weapon slots, nearby pickups and the target position.
// This is sr::srAIEntity::ReadCharacter of game/source/SrAIEntity.cpp with the headers it needs in one file; read it there.
// Parts that do not change the bytes were removed by a script, so the classes here are not complete.
#include <math.h>
extern const float g_epsilon;
extern const float g_half;
extern const float g_zero;
extern const float g_one;
extern const float g_two;
inline float AbsoluteValue(float value)
{
    int bits = *(int*)&value & 0x7fffffff;
    return *(float*)&bits;
}
struct Vec3
{
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    explicit Vec3(float value) : x(value), y(value), z(value) {}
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
    Vec3& operator+=(const Vec3& v) { x += v.x; y += v.y; z += v.z; return *this; }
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
    bool operator==(const Vec3& v) const { return x == v.x && y == v.y && z == v.z; }
    bool operator!=(const Vec3& v) const { return !(*this == v); }
    bool IsNear(const Vec3& v, const Vec3& tolerance) const
    {
        return AbsoluteValue(x - v.x) <= tolerance.x && AbsoluteValue(y - v.y) <= tolerance.y
            && AbsoluteValue(z - v.z) <= tolerance.z;
    }
    void Normalize()
    {
        float scale = 1.0f / sqrtf(x * x + y * y + z * z);
        x *= scale;
        y *= scale;
        z *= scale;
    }
    float& operator[](int axis) { return (&x)[axis]; }
    const float& operator[](int axis) const { return (&x)[axis]; }
    static const Vec3& Zero()
    {
        static const Vec3 zero(g_zero, g_zero, g_zero);
        return zero;
    }
    static const Vec3& Epsilon()
    {
        static const Vec3 epsilon(g_epsilon, g_epsilon, g_epsilon);
        return epsilon;
    }
    static const Vec3& NullVector()
    {
        static const Vec3 null(g_zero, g_zero, g_zero);
        return null;
    }
    static const Vec3& NoDirection()
    {
        static const Vec3 zero(0.0f, 0.0f, 0.0f);
        return zero;
    }
    static const Vec3& Origin()
    {
        static const Vec3 zero(0.0f, 0.0f, 0.0f);
        return zero;
    }
};
struct Angles;
struct Matrix4x3;
struct __declspec(align(16)) Quaternion
{
    float x, y, z, w;
    Quaternion() {}
    Quaternion(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    explicit Quaternion(const Matrix4x3& matrix) { SetFromMatrix(matrix); }
    explicit Quaternion(const Angles& angles);
    Quaternion(const Quaternion& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}
    Quaternion& operator=(const Quaternion& q) { x = q.x; y = q.y; z = q.z; w = q.w; return *this; }
    Quaternion& SetFromMatrix(const Matrix4x3& matrix);
    // Brings the rotation to length 1, or makes it "no rotation" when it is too short.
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
    const float* operator[](int row) const { return &(&x)[row].x; }
    float* operator[](int row) { return &(&x)[row].x; }
    Matrix4x3& CopyFrom(const Matrix4x3& matrix) throw();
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
    Matrix4x3& SetPlace(const Vec3& place)
    {
        float zero = g_zero, one = g_one;
        x = Vec3(one, zero, zero);
        y = Vec3(zero, one, zero);
        z = Vec3(zero, zero, one);
        position = place;
        return *this;
    }
    void Orthonormalize()
    {
        x.Normalize();
        y.Normalize();
        z.SetCross(x, y);
    }
    Matrix4x3& SetRotationByCall(const Quaternion& q);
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
        static const Angles zero(g_zero, g_zero, g_zero);
        return zero;
    }
    Angles& SetFromDirection(const Vec3& direction);
    Angles& LookAlong(const Vec3& direction);
    static const Angles& None()
    {
        static const Angles zero(0.0f, 0.0f, 0.0f);
        return zero;
    }
    float pitch, yaw, roll;
};
struct Angle
{
    explicit Angle(float value) : m_value(value) {}
    float m_value;
};
Angle operator-(const Angle& a, const Angle& b);
struct __declspec(align(16)) Matrix3x3
{
    Vec3 x, y, z;
    Matrix3x3& SetFromAngles(const Angles& angles);
};
struct Transform;
struct Box
{
    Vec3 min, max;
    void Include(const Box& box)
    {
        min.x = min.x < box.min.x ? min.x : box.min.x;
        min.y = min.y < box.min.y ? min.y : box.min.y;
        min.z = min.z < box.min.z ? min.z : box.min.z;
        max.x = max.x > box.max.x ? max.x : box.max.x;
        max.y = max.y > box.max.y ? max.y : box.max.y;
        max.z = max.z > box.max.z ? max.z : box.max.z;
    }
    Box() {}
    Box(const Vec3& low, const Vec3& high);
    explicit Box(const Transform& area) { SetAround(area); }
    Box& SetAround(const Transform& area);
    void GetCenter(Vec3& center) const
    {
        float half = g_half;
        center.x = (min.x + max.x) * half;
        center.y = (min.y + max.y) * half;
        center.z = (min.z + max.z) * half;
    }
};
#define _SECURE_SCL 0
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(int size, void* heap);
void  __stdcall Mem_FreeOrRelease(void* block, void* heap) throw();
struct HeapReference
{
    void* m_heap;
};
extern void*         g_gameHeap;
extern void*         g_classDataHeap;
extern void*         g_containerHeap;
extern HeapReference g_gameHeapReference;
inline void* operator new[](unsigned int size, HeapReference& heap)
{
    void* block = Mem_AllocWithTlsHeap(size, heap.m_heap);
    if (block == 0)
        throw std::bad_alloc();
    return block;
}
inline void* operator new(unsigned int size, HeapReference& heap)
{
    void* block = Mem_AllocWithTlsHeap(size, heap.m_heap);
    if (block == 0)
        throw std::bad_alloc();
    return block;
}
inline void* operator new(unsigned int size)
{
    void* block = Mem_AllocWithTlsHeap(size, g_gameHeap);
    if (block == 0)
        throw std::bad_alloc();
    return block;
}
template<class T> inline void CopyEntry(T& to, const T& from) { to = from; }
template <class T>
class Array
{
public:
    Array() : m_data(0), m_size(0) {}
    explicit Array(int size) : m_data(0), m_size(0) { SetSize(size); }
    ~Array()
    {
        if (m_data)
            delete[] m_data;
    }
    __forceinline T& operator[](int i) { return m_data[i]; }
    __forceinline const T& operator[](int i) const { return m_data[i]; }
    T* GetData() { return m_data; }
    __forceinline int GetSize() const { return m_size; }
    const int& GetSizeReference() const { return m_size; }
    int GetNumBytes() const { return m_size * sizeof(T); }
    __forceinline void Resize(int size)
    {
        if (size != m_size)
        {
            if (size > 0)
            {
                T* data = new (g_gameHeapReference) T[size];
                if (m_data)
                {
                    int i = size < m_size ? size : m_size;
                    while (i--)
                        data[i] = m_data[i];
                    delete[] m_data;
                }
                m_data = data;
            }
            else
            {
                delete[] m_data;
                m_data = 0;
            }
            m_size = size;
        }
    }
    __forceinline void ResizeByPointer(int size)
    {
        if (size == m_size)
            return;
        if (size > 0)
        {
            T* data = new (g_gameHeapReference) T[size];
            if (m_data)
            {
                int i = size < m_size ? size : m_size;
                while (i)
                {
                    --i;
                    T* from = &m_data[i];
                    T* to = &data[i];
                    *to = *from;
                }
                delete[] m_data;
            }
            m_data = data;
        }
        else
        {
            delete[] m_data;
            m_data = 0;
        }
        m_size = size;
    }
    __forceinline void ResizeByCopy(int size)
    {
        if (size == m_size)
            return;
        if (size > 0)
        {
            T* data = new (g_gameHeapReference) T[size];
            if (m_data)
            {
                int i = size < m_size ? size : m_size;
                while (i)
                {
                    --i;
                    CopyEntry(data[i], m_data[i]);
                }
                delete[] m_data;
            }
            m_data = data;
        }
        else
        {
            delete[] m_data;
            m_data = 0;
        }
        m_size = size;
    }
    __forceinline void SetSize(int size)
    {
        if (size == m_size)
            return;
        if (size > 0)
        {
            if (m_data)
                delete[] m_data;
            m_size = size;
            m_data = new (g_gameHeapReference) T[size];
        }
        else
        {
            delete[] m_data;
            m_data = 0;
        }
    }
    __forceinline void Assign(const T* data, int size)
    {
        SetSize(size);
        for (int i = 0; i < m_size; ++i)
            m_data[i] = data[i];
    }
    __forceinline void CopyFrom(const Array* other)
    {
        int size = other->m_size;
        if (size > 0)
        {
            Assign(other->m_data, size);
        }
        else if (m_data)
        {
            delete[] m_data;
            m_size = 0;
            m_data = 0;
        }
    }
    __forceinline void CopyFromByReference(const Array& other)
    {
        if (this != &other)
        {
            const int& size = other.m_size;
            if (size > 0)
            {
                Assign(other.m_data, size);
            }
            else if (m_data)
            {
                delete[] m_data;
                m_size = 0;
                m_data = 0;
            }
        }
    }
    __forceinline Array& operator=(const Array& other)
    {
        if (this != &other)
            CopyFrom(&other);
        return *this;
    }
    __forceinline void Fill(const T& value, int size)
    {
        SetSize(size);
        for (int i = 0; i < m_size; i++)
            m_data[i] = value;
    }
    void Clear()
    {
        if (m_size)
        {
            delete[] m_data;
            m_data = 0;
            m_size = 0;
        }
    }
    void Append(const T& value)
    {
        int last = m_size;
        Resize(last + 1);
        m_data[last] = value;
    }
    __forceinline void GrowTo(int i)
    {
        if (i >= m_size)
            Resize(i + 1);
    }
    __forceinline void Resize(int size, int numToKeep)
    {
        if (size != m_size)
        {
            if (size > 0)
            {
                T* data = new (g_gameHeapReference) T[size];
                if (m_data)
                {
                    int i = numToKeep < m_size ? numToKeep : m_size;
                    while (i)
                    {
                        --i;
                        data[i] = m_data[i];
                    }
                    delete[] m_data;
                }
                m_data = data;
            }
            else
            {
                delete[] m_data;
                m_data = 0;
            }
            m_size = size;
        }
    }
private:
    T*  m_data;
    int m_size;
};
struct HandleEntry
{
    union
    {
        struct
        {
            void* volatile    m_object;
            volatile unsigned m_handle;
        };
        unsigned __int64 m_both;
        volatile unsigned __int64 m_shared;
    };
    bool IsUsed() const { return (m_both & 0xffffffff00000000ull) != 0; }
    void* GetObject() const { return (void*)(unsigned)m_shared; }
    unsigned GetHandle() const { return (unsigned)(m_shared >> 32); }
    void SetObject(void* object) { m_shared = (m_shared & 0xffffffff00000000ull) | ((__int64)(int)object & 0xffffffff); }
    void SetHandle(unsigned handle) { m_both = (m_both & 0xffffffff) | (unsigned __int64)handle << 32; }
    void Set(void* object, unsigned handle)
    {
        m_both = (unsigned)m_object | (unsigned __int64)handle << 32;
        unsigned __int64 value = (__int64)(int)object & 0xffffffff;
        value |= m_shared & 0xffffffff00000000ull;
        m_shared = value;
    }
    void operator=(const HandleEntry& other)
    {
        void* object = other.m_object;
        unsigned handle = other.m_handle;
        m_object = object;
        m_handle = handle;
    }
    void Clear() { m_both = 0; }
};
extern HandleEntry g_handleTable[];
__forceinline void* FindObject(const unsigned& handle)
{
    HandleEntry* place = &g_handleTable[handle & 0xffff];
    void* object = place->m_object;
    unsigned current = place->m_handle;
    HandleEntry entry;
    entry.m_object = object;
    unsigned wanted = handle;
    entry.m_handle = current;
    unsigned __int64 both = entry.m_both;
    unsigned __int64 a = both >> 32;
    unsigned __int64 b = wanted;
    return a == b ? (void*)(unsigned)both : 0;
}
enum HandlePool {};
struct HandleIndex
{
    void GetPlace(int* pool, unsigned short* place) const
    {
        unsigned index = m_value;
        if (index & 0x8000)
        {
            *pool = 4;
            *place = index & 0x7fff;
            return;
        }
        *pool = (index >> 13) & 3;
        *place = index & 0x1fff;
    }
    unsigned short m_value;
};
void* operator new(unsigned int size, HandlePool pool);
void* operator new(unsigned int size, HandleIndex index);
struct ObjectWithHandle
{
    void*    m_vtable;
    unsigned m_handle;
};
class ObjectHandleBase
{
public:
    ObjectHandleBase() {}
    ObjectHandleBase& operator=(const ObjectWithHandle* object)
    {
        if (object)
            m_value = object->m_handle;
        else
            m_value = 0;
        return *this;
    }
protected:
    unsigned m_value;
};
template <class T>
class ObjectHandle : public ObjectHandleBase
{
public:
    ObjectHandle() { m_value = 0; }
    explicit ObjectHandle(const T* object) { m_value = object ? object->GetHandle() : 0; }
    explicit ObjectHandle(const T& object) { m_value = object.GetHandle(); }
    T* Get() const;
    T* LookUp() const { return (T*)FindObject(m_value); }
    ObjectHandle& operator=(const T* object)
    {
        ObjectHandleBase::operator=((const ObjectWithHandle*)object);
        return *this;
    }
};
#include <string.h>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* value);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* value);
class SharedWString;
bool operator!=(const SharedWString& a, const wchar_t* b);
class SharedWString
{
public:
    SharedWString() : m_text(0) {}
    SharedWString(const wchar_t* text);
    SharedWString(const wchar_t* first, const wchar_t* second);
    SharedWString(const SharedWString& other) : m_text(other.m_text)
    {
        if (m_text)
        {
            long* counter = GetCounter();
            InterlockedIncrement(counter);
        }
    }
    ~SharedWString()
    {
        if (m_text && InterlockedDecrement(GetCounter()) == 0)
        {
            long* counter = GetCounter();
            void* block = counter;
            Mem_FreeOrRelease(block, g_gameHeap);
        }
    }
    SharedWString& operator=(const wchar_t* text);
    SharedWString& operator=(const SharedWString& other)
    {
        if (m_text && InterlockedDecrement(GetCounter()) == 0)
        {
            long* counter = GetCounter();
            Mem_FreeOrRelease(counter, g_gameHeap);
        }
        m_text = other.m_text;
        if (m_text)
        {
            long* counter = GetCounter();
            InterlockedIncrement(counter);
        }
        return *this;
    }
    const wchar_t* GetText() const { return m_text; }
    wchar_t* GetBuffer() { return m_text; }
    unsigned GetLength() const
    {
        unsigned length = 0;
        if (m_text)
            length = wcsnlen(m_text, 0x7fffffff);
        return length;
    }
    void Allocate(unsigned length);
    void ToLower();
    void TrimToFolder();
    void TrimToFileName();
    void ReplaceBackslashes();
    SharedWString& operator+=(const wchar_t* text)
    {
        *this = SharedWString(m_text, text);
        return *this;
    }
    SharedWString& operator+=(wchar_t character);
    int IndexOf(wchar_t character) const;
    int LastIndexOf(wchar_t character) const;
    int Count(wchar_t character) const;
    void MakeOwnCopy()
    {
        if (*GetCounter() > 1)
            *this = m_text;
    }
    void LocalizeDecimalSeparator();
    void TrimEnd();
    bool IsBlank() const;
    friend bool operator==(const SharedWString& a, const SharedWString& b) { return !(a != b.m_text); }
    friend struct AlertScene;
private:
    long* GetCounter() const { return (long*)((char*)m_text - 4); }
    wchar_t* m_text;
};
inline bool operator!=(const SharedWString& a, const SharedWString& b)
{
    const wchar_t* textB = b.GetText();
    const wchar_t* textA = a.GetText();
    if (textA == 0)
    {
        if (textB == 0)
            return false;
        return true;
    }
    if (textB == 0)
        return true;
    return wcscmp(textA, textB) != 0;
}
void Format(SharedWString& out, const wchar_t* format, ...);
class ClassData;
class ClassKey
{
public:
    ClassKey() {}
    ClassKey(const ClassKey& key, const ClassData* classData);
    bool IsFromVersion(unsigned version) const { return (m_value & 0xfff00000) >= version << 20; }
    unsigned GetVersion() const { return m_value >> 20; }
    unsigned GetValue() const { return m_value; }
    ClassKey& Set(unsigned group, unsigned number, unsigned version)
    {
        m_value = ((version << 8) | group) << 12 | number;
        return *this;
    }
    unsigned GetGroup() const { return (m_value >> 12) & 0xff; }
    unsigned GetNumber() const { return m_value & 0xfff; }
private:
    unsigned m_value;
};
class ClassData
{
public:
    static void* operator new(unsigned int size)
    {
        void* block = Mem_AllocWithTlsHeap(size, g_classDataHeap);
        if (block == 0)
            throw std::bad_alloc();
        return block;
    }
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }
    static ClassData* s_class;
    ClassData(const SharedWString& name, ClassData* baseClass, int group, int number, int version, const unsigned short* versions);
    virtual ~ClassData();
    virtual bool HasName(const SharedWString& name) const;
    static void RegisterClass();
    static void UnregisterClass();
    const SharedWString& GetName() const { return m_name; }
    const ClassData* FindRecursive(const SharedWString& name) const;
    ClassData* Find(const ClassKey& key) const;
    ClassData* FindByName(const SharedWString& name);
    bool IsDerivedFrom(const ClassData* other) const;
    void AddDerived(ClassData* classData)
    {
        classData->m_nextSibling = m_firstDerived;
        m_firstDerived = classData;
    }
    const unsigned& GetId() const { return m_id; }
    ClassData* GetFirstDerived() const { return m_firstDerived; }
    ClassData* GetNextSibling() const { return m_nextSibling; }
    ClassData* GetBaseClass() const { return m_baseClass; }
    const unsigned short* GetVersions() const { return m_versions; }
private:
    SharedWString         m_name;
    unsigned              m_id;
    ClassData*            m_firstDerived;
    ClassData*            m_nextSibling;
    ClassData*            m_baseClass;
    const unsigned short* m_versions;
    int                   m_depth;
};
class NodeClassData : public ClassData
{
public:
    typedef void* (*CreateFunction)(HandlePool pool);
    NodeClassData(const SharedWString& name, ClassData* baseClass, int group, int number, int version,
                  const unsigned short* versions, CreateFunction create)
        : ClassData(name, baseClass, group, number, version, versions)
    {
        m_create = create;
    }
    virtual ~NodeClassData();
    CreateFunction GetCreateFunction() const { return m_create; }
private:
    CreateFunction m_create;
};
#include <vector>
template <class T>
class HeapAllocator
{
public:
    typedef T              value_type;
    typedef T*             pointer;
    typedef const T*       const_pointer;
    typedef T&             reference;
    typedef const T&       const_reference;
    typedef unsigned int   size_type;
    typedef int            difference_type;
    template <class U> struct rebind { typedef HeapAllocator<U> other; };
    HeapAllocator() throw() {}
    HeapAllocator(const HeapAllocator&) throw() {}
    template <class U> HeapAllocator(const HeapAllocator<U>&) throw() {}
    pointer address(reference value) const { return &value; }
    const_pointer address(const_reference value) const { return &value; }
    pointer allocate(size_type count)
    {
        void* block = Mem_AllocWithTlsHeap(count * sizeof(T), g_containerHeap);
        if (block == 0)
            throw std::bad_alloc();
        return (pointer)block;
    }
    pointer allocate(size_type count, const void*) { return allocate(count); }
    void deallocate(pointer block, size_type) { Mem_FreeOrRelease(block, g_gameHeap); }
    void construct(pointer place, const T& value) { ::new ((void*)place) T(value); }
    void destroy(pointer place) { place->~T(); }
    size_type max_size() const throw() { return (size_type)-1 / sizeof(T); }
};
template <class T, class U> bool operator==(const HeapAllocator<T>&, const HeapAllocator<U>&) { return true; }
template <class T, class U> bool operator!=(const HeapAllocator<T>&, const HeapAllocator<U>&) { return false; }
extern "C"
{
__declspec(dllimport) void          __stdcall DeleteCriticalSection(void* section);
__declspec(dllimport) void          __stdcall EnterCriticalSection(void* section);
__declspec(dllimport) void          __stdcall InitializeCriticalSection(void* section);
__declspec(dllimport) void          __stdcall LeaveCriticalSection(void* section);
__declspec(dllimport) int           __stdcall CloseHandle(void* handle);
__declspec(dllimport) void*         __stdcall CreateThread(void* security, unsigned stackSize, unsigned long (__stdcall* function)(void*),
                                                           void* argument, unsigned long flags, unsigned long* id);
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
__declspec(dllimport) void*         __stdcall OpenThread(unsigned long access, int isInherited, unsigned long id);
__declspec(dllimport) void          __stdcall RaiseException(unsigned long code, unsigned long flags, unsigned long numArguments,
                                                             const unsigned long* arguments);
__declspec(dllimport) unsigned long __stdcall ResumeThread(void* thread);
__declspec(dllimport) unsigned long __stdcall SetThreadIdealProcessor(void* thread, unsigned long processor);
__declspec(dllimport) int           __stdcall SetThreadPriority(void* thread, int priority);
__declspec(dllimport) int           __stdcall SetThreadPriorityBoost(void* thread, int isDisabled);
__declspec(dllimport) unsigned long __stdcall TlsAlloc();
__declspec(dllimport) int           __stdcall TlsFree(unsigned long slot);
__declspec(dllimport) int           __stdcall TlsSetValue(unsigned long slot, void* value);
__declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* handle, unsigned long time);
}
namespace Generic
{
class Lock
{
public:
    Lock() { InitializeCriticalSection(m_section); }
    ~Lock() { DeleteCriticalSection(m_section); }
    void Enter() { EnterCriticalSection(m_section); }
    void Leave() { LeaveCriticalSection(m_section); }
private:
    int m_section[6];
    int m_unknown18;
};
}
template <class T>
class LockedList
{
public:
    typedef std::vector<T, HeapAllocator<T> > Items;
    void Add(const T& item)
    {
        s_lock.Enter();
        m_items.push_back(item);
        s_lock.Leave();
    }
    void Clear()
    {
        s_lock.Enter();
        m_items.clear();
        s_lock.Leave();
    }
    __forceinline void DeleteAll()
    {
        s_lock.Enter();
        typename Items::iterator place = m_items.begin();
        while (place != m_items.end())
        {
            delete *place;
            place = m_items.erase(place);
        }
        s_lock.Leave();
    }
    class Iterator
    {
    public:
        Iterator(LockedList& list) : m_list(&list)
        {
            s_lock.Enter();
            m_place = list.m_items.begin();
        }
        ~Iterator() { s_lock.Leave(); }
        bool IsAtEnd() const { return m_place == m_list->m_items.end(); }
        T& Get() const { return *m_place; }
        void Next() { ++m_place; }
        void Remove() { m_list->m_items.erase(m_place); }
    private:
        LockedList*              m_list;
        typename Items::iterator m_place;
    };
    static Generic::Lock s_lock;
    Items m_items;
};
namespace Adept
{
class ComponentModel;
class Entity;
class EntityModel;
class __single_inheritance Receiver;
class ReceiverMessage;
class ReceiverTapEntry;
class ReceiverClassData : public NodeClassData
{
public:
    typedef void (Receiver::*MessageHandler)(const ReceiverMessage* message);
    struct MessageEntry
    {
        int            m_number;
        const char*    m_name;
        MessageHandler m_handler;
    };
    ReceiverClassData(const SharedWString& name, ReceiverClassData* baseClass, int group, int number, int version, const unsigned short* versions,
                      CreateFunction create, int numMessages, const MessageEntry* messages);
    virtual ~ReceiverClassData();
    MessageHandler GetHandler(int number) const { return number <= m_numMessages ? m_messages[number - 1].m_handler : 0; }
    const MessageEntry* FindMessage(const char* name) const;
    int           m_numMessages;
    MessageEntry* m_messages;
    bool          m_ownsMessages;
    LockedList<ReceiverTapEntry*> m_taps;
};
class ComponentClassData : public ReceiverClassData
{
public:
    ComponentClassData(const SharedWString& name, ReceiverClassData* baseClass, int group, int number, int version, const unsigned short* versions,
                       int numMessages, const MessageEntry* messages, CreateFunction create);
    virtual ~ComponentClassData();
private:
    int m_unknown40;
};
class EntityProperty
{
public:
    EntityProperty() {}
    ~EntityProperty() {}
    static int GetNumber(int value) { return (value >> 15) & 0xfff; }
    int GetNumber() const { return GetNumber(m_value); }
    static int Pack(int type, unsigned short place, int number) { return ((type << 12 | number) << 15) | place; }
    static unsigned short GetPlace(int value) { return value & 0x7fff; }
    static unsigned GetType(unsigned value) { return value >> 27; }
    unsigned short GetPlace() const { return GetPlace(m_value); }
    unsigned GetType() const { return GetType(m_value); }
private:
    int m_value;
};
class EntityPropertyList : public Array<EntityProperty>
{
public:
    EntityPropertyList() {}
    ~EntityPropertyList() {}
    EntityProperty* Find(int number);
};
class EntityClassData : public ComponentClassData
{
public:
    typedef Entity* (*CreateFunction)(HandlePool pool);
    typedef Entity* (*CreateAtFunction)(HandleIndex index);
    EntityClassData(const SharedWString& name, ReceiverClassData* baseClass, int group, int number, int version, const unsigned short* versions,
                    int numMessages, const MessageEntry* messages, CreateFunction create, CreateAtFunction createAt);
    virtual ~EntityClassData();
    CreateAtFunction GetCreateAtFunction() const { return m_createAt; }
    EntityProperty* FindProperty(int number);
private:
    CreateAtFunction   m_createAt;
    EntityPropertyList m_properties;
};
class ComponentModelClassData : public NodeClassData
{
public:
    ComponentModelClassData(const SharedWString& name, ClassData* baseClass, int group, int number, int version,
                            const unsigned short* versions, CreateFunction create, ClassData* componentClass);
    ClassData* GetComponentClass() const { return m_componentClass; }
private:
    ClassData* m_componentClass;
};
class EntityModelClassData : public ComponentModelClassData
{
public:
    typedef EntityModel* (*CreateFunction)(HandlePool pool);
    EntityModelClassData(const SharedWString& name, ClassData* baseClass, int group, int number, int version,
                         const unsigned short* versions, CreateFunction create, ClassData* entityClass);
};
}
class Node;
class NodeHandle
{
public:
    enum { kLastSerial = 0xfff1, kNoSerial = 0xfff2 };
    unsigned Set(unsigned short serial, int pool, unsigned short place);
    Node* SetFromPlace(int pool, unsigned short place);
    Node* SetFromIndex(unsigned short index);
    Node* Find() const;
    void GetPlace(int* pool, unsigned short* place) const
    {
        HandleIndex index;
        index.m_value = (unsigned short)m_value;
        index.GetPlace(pool, place);
    }
    unsigned GetValue() const { return m_value; }
    unsigned short GetIndex() const { return (unsigned short)m_value; }
    unsigned short GetSerial() const { return m_value >> 16; }
private:
    unsigned m_value;
};
class ErrorList;
namespace IO { class Stream; }
class SharedString;
class SharedWString;
class __declspec(novtable) Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    Node(ClassData* classData);
    virtual ~Node();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Activate(ErrorList* errors);
    virtual void Shutdown();
    virtual void Restart();
    virtual bool Vf06();
    virtual void Release();
    virtual const SharedWString* GetName();
    virtual int  Vf09();
    virtual void Vf0A(int unknown);
    virtual void Vf0B(int unknown);
    virtual SharedString GetFileName();                                // 0x0046c680  "<empty>"
    virtual int  GetReferenceByName(SharedWString name);
    const ClassData* GetClass() const { return m_class; }
    const SharedWString& GetClassName() const { return m_class->GetName(); }
    bool IsA(const ClassData* classData) const { return m_class->IsDerivedFrom(classData); }
    template <class T> bool IsA() const { return m_class->IsDerivedFrom(T::s_class); }
    void SaveWithLength(IO::Stream* stream, ErrorList* errors);
    unsigned GetHandle() const { return m_handle.GetValue(); }
    NodeHandle& GetNodeHandle() { return m_handle; }
    unsigned short GetHandleIndex() const { return m_handle.GetIndex(); }
    static ClassData* s_class;
private:
    NodeHandle m_handle;
protected:
    ClassData* m_class;
};
namespace Adept
{
class ReceiverClassData;
class ReceiverMessage;
void SendToListeners(ReceiverMessage* message, ReceiverClassData* classData);
class ReceiverMessage
{
public:
    ReceiverMessage(int number = 0, int unknown08 = 0, int unknown0C = 0)
        : m_number(number), m_unknown08(unknown08), m_unknown0C(unknown0C)
    {
    }
    virtual ReceiverMessage* Clone() const { return new ReceiverMessage(m_number, m_unknown08, m_unknown0C); }
    int GetNumber() const { return m_number; }
protected:
    friend void SendToListeners(ReceiverMessage* message, ReceiverClassData* classData);
    int m_number;
    int m_unknown08;
    int m_unknown0C;
};
template <class T>
class ReceiverDataMessageOf : public ReceiverMessage
{
public:
    ReceiverDataMessageOf(int number = 0, int unknown08 = 0, int unknown0C = 0, const T& data = T())
        : ReceiverMessage(number, unknown08, unknown0C), m_data(data)
    {
    }
    const T& GetData() const { return m_data; }
    void SetData(const T& data) { m_data = data; }
    virtual ReceiverMessage* Clone() const { return new ReceiverDataMessageOf(m_number, m_unknown08, m_unknown0C, m_data); }
    void Set(int number, const T& data)
    {
        m_number = number;
        m_unknown08 = 0;
        m_unknown0C = 0;
        m_data = data;
    }
    void Set(int number, int unknown08, int unknown0C, const T& data)
    {
        m_number = number;
        m_unknown08 = unknown08;
        m_unknown0C = unknown0C;
        m_data = data;
    }
private:
    T m_data;
};
}
namespace Adept
{
class Receiver : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    Receiver(ClassData* classData);
    virtual ~Receiver();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Receive(const ReceiverMessage* message) { Post(message); }
    virtual void ProcessMessages();
    virtual void DispatchMessage(const ReceiverMessage* message);
    virtual void DropMessages();
    virtual void Post(const ReceiverMessage* message);
    void OnUnknownMessage(const ReceiverMessage* message);
    void Listen(int number, ReceiverClassData* classData);
    void StopListening();
    static void AddTap(ReceiverTapEntry* tap);
    static void RemoveTap(ReceiverTapEntry* tap);
    static ReceiverClassData* s_class;
private:
    LockedList<ReceiverMessage*> m_messages;
};
}
enum TeamRelation
{
    kRelationNeutral = 0,
    kRelationEnemy   = 1,
    kRelationAlly    = 2
};
struct TeamId
{
    enum
    {
        kEnemyOfAll = 0xfc,
        kAllyOfAll  = 0xfd,
        kNoTeam     = 0xfe
    };
    TeamId(unsigned value = 0xff);
    int IsNeutralByNumber(const TeamId& other) const;
    bool IsEnemyByNumber(const TeamId& other) const;
    bool IsAllyByNumber(const TeamId& other) const;
    bool IsNoTeam() const;
    int GetNumber() const { return m_value; }
    bool HasSubgroup(const TeamId& other) const
    {
        if (m_value == 0 && other.m_value >= 10 && other.m_value < 99)
            return true;
        if (m_value == 1 && other.m_value >= 100 && other.m_value < 199)
            return true;
        return false;
    }
    bool IsNeutral(const TeamId& other) const;
    bool IsEnemy(const TeamId& other) const;
    bool IsAlly(const TeamId& other) const;
    TeamRelation GetRelation(const TeamId& other) const;
    bool IsNeutral(const ObjectHandle<Adept::Entity>& object) const;
    bool IsEnemy(const ObjectHandle<Adept::Entity>& object) const;
    bool IsAlly(const ObjectHandle<Adept::Entity>& object) const;
    TeamRelation GetRelation(const ObjectHandle<Adept::Entity>& object) const;
    void SetRelation(const TeamId& other, TeamRelation relation) const;
    unsigned m_value;
};
namespace IO
{
}
namespace Adept
{
struct MessagePlace
{
    MessagePlace& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    MessagePlace& operator=(const MessagePlace& other) { x = other.x; y = other.y; z = other.z; return *this; }
    float x, y, z;
};
class AICoreObject : public Receiver
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    AICoreObject(ClassData* classData);
    virtual ~AICoreObject();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void OnMoverWrecked(const ReceiverMessage* message) {}
    virtual void OnTimer(const ReceiverMessage* message) {}
    virtual void OnObjectApproaching(const ReceiverMessage* message) {}
    virtual void OnRammed(const ReceiverMessage* message) {}
    virtual void OnReachedDestination(const ReceiverMessage* message) {}
    virtual void OnNoPath(const ReceiverMessage* message) {}
    virtual void OnObjectCreated(const ReceiverMessage* message) {}
    virtual void OnTreeCreated(const ReceiverMessage* message) {}
    virtual void OnAmGrenadeCreated(const ReceiverMessage* message) {}
    virtual void OnStrangleCreated(const ReceiverMessage* message) {}
    virtual void OnObjectDestroyed(const ReceiverMessage* message) {}
    virtual void OnSoundFinished(const ReceiverMessage* message) {}
    virtual void OnStateChanged(const ReceiverMessage* message) {}
    virtual void OnNoOneCaresTimer(const ReceiverMessage* message) {}
    virtual void OnJustBeenShot(const ReceiverMessage* message) {}
    virtual void OnJustHitTarget(const ReceiverMessage* message) {}
    virtual void OnHeardSound(const ReceiverMessage* message) {}
    virtual void OnTookDamage(const ReceiverMessage* message) {}
    virtual void OnDangerZone(const ReceiverMessage* message) {}
    virtual void OnSetAlignment(const ReceiverMessage* message) {}
    virtual void OnControlPressed(const ReceiverMessage* message) {}
    virtual void OnControlAction(const ReceiverMessage* message) {}
    virtual void OnAnimDone(const ReceiverMessage* message) {}
    virtual void OnAnimFailed(const ReceiverMessage* message) {}
    virtual void OnMagicCast(const ReceiverMessage* message) {}
    virtual void OnTechActivated(const ReceiverMessage* message) {}
    virtual void OnKilled(const ReceiverMessage* message) {}
    virtual void OnEnemyEngaged(const ReceiverMessage* message) {}
    virtual void OnJustClearedBody(const ReceiverMessage* message) {}
    virtual void HandleMessages();
    virtual void PrepareStep();
    virtual bool Update();
    virtual void FinishStep();
    virtual void Vf34();
    static ReceiverClassData* s_class;
};
}
namespace Adept
{
class AIInterface : public AICoreObject
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    AIInterface(ClassData* classData);
    virtual ~AIInterface();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void ReleaseLater();
    virtual void Vf36() {}
    virtual bool Vf37() { return false; }
    virtual bool Vf38() { return false; }
    virtual int Vf39() { return IsNobodyAlive() ? 1 : 0; }
    virtual bool Vf3A() { return IsNobodyAlive() ? true : false; }
    virtual bool IsNobodyAlive() { return false; }
    virtual bool Vf3C() { return true; }
    virtual bool Vf3D() { return true; }
    virtual void Vf3E() {}
    virtual void SetTeam(const TeamId& team) {}
    virtual void GetDebugText(SharedWString& text, bool unknown);
    virtual void Vf41(int unknown1, int unknown2) {}
    static ReceiverClassData* s_class;
private:
    bool m_unknown1C;
    int  m_unknown20;
};
}
namespace gaia
{
class AI;
class AIBlackboard
{
public:
    struct Note
    {
        char m_unknown00[0x1c];
        Vec3 m_place;
    };
    AIBlackboard(AI* owner);
    virtual void CreateNote();
    virtual Note* Get(int kind, int i);
    virtual void Find();
    virtual ~AIBlackboard();
    virtual void Add(int kind, double time, AI* character, const Vec3* place, int unknown);
    virtual void RemoveNote();
    virtual void Remove();
    virtual int Count(int kind);
    virtual void RemoveAll(int kind);
    virtual void RemoveExpired();
private:
    AI*   m_owner;
    int   m_unknown08;
    void* m_firstNotes;
    void* m_unknown10[2];
};
}
struct CountedNode : public Node
{
    long m_userCount;
};
class NodeReferenceBase
{
public:
    NodeReferenceBase() : m_value(0) {}
    NodeReferenceBase(const NodeReferenceBase& other);
    NodeReferenceBase(CountedNode* object)
    {
        m_value = object ? object->GetHandle() : 0;
        if (object)
            InterlockedIncrement(&object->m_userCount);
    }
    ~NodeReferenceBase();
    __forceinline void Clear()
    {
        CountedNode* object = (CountedNode*)FindObject(m_value);
        if (object && InterlockedDecrement(&object->m_userCount) == 0)
            object->Node::Release();
        m_value = 0;
    }
    NodeReferenceBase& Assign(Node* object);
    NodeReferenceBase& Assign(const NodeReferenceBase& other);
    bool Release(bool keep)
    {
        CountedNode* object = (CountedNode*)FindObject(m_value);
        if (InterlockedDecrement(&object->m_userCount) == 0)
        {
            object->Node::Release();
            m_value = 0;
            return true;
        }
        if (keep)
            InterlockedIncrement(&object->m_userCount);
        return false;
    }
    unsigned short GetCount() const { return (unsigned short)(m_value >> 16); }
    unsigned m_value;
};
template <class T>
class NodeReference : public NodeReferenceBase
{
public:
    NodeReference() {}
    NodeReference(T* object) : NodeReferenceBase((CountedNode*)(Node*)object) {}
    ~NodeReference() {}
    T* Get() const { return (T*)FindObject(m_value); }
    T* GetByCall() const;
    NodeReference& operator=(T* object)
    {
        Assign(object);
        return *this;
    }
    NodeReference& operator=(const NodeReference& other)
    {
        Assign(other);
        return *this;
    }
};
template <class T>
class InlineNodeReference
{
public:
    InlineNodeReference() : m_value(0) {}
    __forceinline ~InlineNodeReference()
    {
        CountedNode* object = (CountedNode*)FindObject(m_value);
        if (object)
        {
            long count = InterlockedDecrement(&object->m_userCount);
            if (count == 0)
                object->Node::Release();
        }
    }
    __forceinline void Clear()
    {
        CountedNode* object = (CountedNode*)FindObject(m_value);
        if (object && InterlockedDecrement(&object->m_userCount) == 0)
            object->Node::Release();
        m_value = 0;
    }
private:
    unsigned m_value;
};
struct ResourceId
{
    ResourceId() : m_value(0) {}
    ResourceId(const ResourceId& other) : m_value(other.m_value) {}
    ResourceId& operator=(const ResourceId& other)
    {
        m_value = other.m_value;
        return *this;
    }
    bool operator==(const ResourceId& other) const { return m_value == other.m_value; }
    bool operator!=(const ResourceId& other) const { return m_value != other.m_value; }
    bool operator<(const ResourceId& other) const { return m_value < other.m_value; }
    union
    {
        unsigned __int64 m_value;
        struct { int m_low, m_high; };
    };
};
extern ResourceId g_noResource;
namespace Adept
{
class Component : public Receiver
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);
    static Component* CreateFromModel(IO::Stream* stream, const ResourceId& model, ErrorList* errors, HandlePool pool,
                                      const ClassData* classData);
    static void SaveNew(IO::Stream* stream, const ComponentModel* model);
    Component(ClassData* classData);
    virtual ~Component();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Update(int unknown1, int unknown2) {}
    const NodeReference<ComponentModel>& GetModelReference() const { return m_model; }
    static ComponentClassData* s_class;
protected:
    NodeReference<ComponentModel> m_model;
    ResourceId                    m_modelId;
};
}
struct __declspec(align(16)) Vec4
{
    float x, y, z, w;
    Vec4() {}
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Vec4(const Vec4& v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
    Vec4(const Vec4& color, float opacity) : x(color.x), y(color.y), z(color.z), w(opacity) {}
    __forceinline Vec4(const Vec4& from, const Vec4& to, float part, float rest)
        : x(from.x * rest + to.x * part), y(from.y * rest + to.y * part), z(from.z * rest + to.z * part), w(from.w * rest + to.w * part)
    {
    }
    Vec4& operator=(const Vec4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    void Set(const Vec4& v) { *this = v; }
    __forceinline void Mix(const Vec4& a, const Vec4& b, float part) { MixInPlace(a, b, part); }
    __forceinline void MixInPlace(const Vec4& a, const Vec4& b, float part)
    {
        float rest = 1.0f - part;
        x = a.x * rest + b.x * part;
        y = a.y * rest + b.y * part;
        z = a.z * rest + b.z * part;
        w = a.w * rest + b.w * part;
    }
    void SetProduct(const Vec4& a, const Vec4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    Vec4& operator*=(float factor) { x *= factor; y *= factor; z *= factor; w *= factor; return *this; }
    static const Vec4& NoBall()
    {
        static const Vec4 zero(0.0f, 0.0f, 0.0f, 0.0f);
        return zero;
    }
    static const Vec4& NoWeights()
    {
        static const Vec4 zero(0.0f, 0.0f, 0.0f, 0.0f);
        return zero;
    }
    static const Vec4& ZeroPoint()
    {
        static const Vec4 zero(g_zero, g_zero, g_zero, g_zero);
        return zero;
    }
    static const Vec4& White()
    {
        static const Vec4 white(1.0f, 1.0f, 1.0f, 1.0f);
        return white;
    }
    static const Vec4& LastOne()
    {
        static const Vec4 lastOne(0.0f, 0.0f, 0.0f, 1.0f);
        return lastOne;
    }
    static const Vec4& One()
    {
        static const Vec4 one(g_one, g_one, g_one, g_one);
        return one;
    }
    static const Vec4& Red()
    {
        static const Vec4 red(1.0f, 0.0f, 0.0f, 1.0f);
        return red;
    }
    static const Vec4& SecondRed()
    {
        static const Vec4 red(1.0f, 0.0f, 0.0f, 1.0f);
        return red;
    }
    static const Vec4& Black()
    {
        static const Vec4 black(0.0f, 0.0f, 0.0f, 1.0f);
        return black;
    }
    static const Vec4& SecondWhite()
    {
        static const Vec4 white(1.0f, 1.0f, 1.0f, 1.0f);
        return white;
    }
    static const Vec4& Green()
    {
        static const Vec4 green(0.0f, 1.0f, 0.0f, 1.0f);
        return green;
    }
    static const Vec4& Yellow()
    {
        static const Vec4 yellow(1.0f, 1.0f, 0.0f, 1.0f);
        return yellow;
    }
    static const Vec4& Blue()
    {
        static const Vec4 blue(0.0f, 0.0f, 1.0f, 1.0f);
        return blue;
    }
    static const Vec4& SecondBlue()
    {
        static const Vec4 blue(0.0f, 0.0f, 1.0f, 1.0f);
        return blue;
    }
    static const Vec4& Transparent()
    {
        static const Vec4 transparent(0.0f, 0.0f, 0.0f, 0.0f);
        return transparent;
    }
};
namespace Elemental
{
struct Bounds
{
    Bounds() {}
    Bounds(const Matrix4x3& place, const Vec3& halfSize);
    Vec4       m_ball;
    Quaternion m_rotation;
    Vec3       m_halfSize;
};
Bounds* Transform(Bounds* out, const Bounds* in, const Matrix4x3* matrix);
}
struct MaterialId
{
    MaterialId(unsigned index = 0, unsigned unknown = 0) { m_value = (((unknown << 16) | index) << 2) | 3; }
    MaterialId(const MaterialId& other) : m_value(other.m_value) {}
    static MaterialId FromValue(unsigned value)
    {
        MaterialId material;
        material.m_value = value;
        return material;
    }
    unsigned GetIndex() const { return (m_value >> 2) & 0xffff; }
    unsigned m_value;
};
namespace IO
{
class Stream
{
public:
    Stream(void* data, int size, int place);
    explicit Stream(int size)
    {
        m_data = 0;
        m_furthest = 0;
        m_size = size;
        m_current = 0;
        m_usedBits = 0;
        m_bits = 0;
    }
    virtual ~Stream() {}
    virtual const ResourceId& GetResourceId() const;
    virtual unsigned GetRemaining() const { return m_size - (m_current - m_data); }
    virtual void Seek(unsigned place)
    {
        m_current = m_data + place;
        if (m_current > m_furthest)
            m_furthest = m_current;
    }
    virtual bool Reserve(unsigned size) { return GetRemaining() <= size; }
    virtual Stream* StepBack(int size)
    {
        m_current -= size;
        if (m_current > m_furthest)
            m_furthest = m_current;
        return this;
    }
    virtual Stream* ReadBytes(void* data, int size);
    virtual Stream* WriteBytes(const void* data, int size);
    virtual Stream* ReadSwapped(void* data, unsigned size, unsigned valueSize);
    virtual Stream* WriteSwapped(const void* data, unsigned size, unsigned valueSize);
    virtual bool ReadWideCharacter(wchar_t* character);
    virtual bool ReadCharacter(char* character);
    virtual bool ReadLine(wchar_t** line, unsigned maxLength, bool isWide);
    void WriteLastBits();
    void EndReadBits();
    Stream* ReadBit(unsigned char& bit);
    Stream* WriteBit(const unsigned char& bit);
    Stream* WriteBits(const void* data, int size, unsigned numBits);
    Stream* ReadBits(void* data, int size, unsigned numBits);
    Stream* ReadBits(void* data, unsigned numBits);
    Stream* ReadLowBits(unsigned& value, unsigned numBits);
    Stream* WriteLowBits(const unsigned& value, unsigned numBits);
    Stream* ReadPacked(int& value, int min, int max, int numBits);
    Stream* WritePacked(const int& value, int min, int max, int numBits);
    Stream* ReadPacked(float& value, float min, float max, int numBits);
    Stream* WritePacked(const float& value, float min, float max, int numBits);
    char* GetCurrent() const { return m_current; }
    void ForgetBits() { m_usedBits = kNoBits; }
    int   GetPosition() const { return m_current - m_data; }
    int   GetSize() const { return m_size; }
    void Skip(int size)
    {
        m_current += size;
        if (m_current > m_furthest)
            m_furthest = m_current;
    }
    void Rewind()
    {
        Seek(0);
        m_usedBits = kNoBits;
    }
    void Align() { Skip(-(int)m_current & 15); }
    void WriteLine(const SharedWString& line, int unknown);
protected:
    void AddBit(int bit)
    {
        if (m_usedBits == kNoBits)
        {
            m_usedBits = 0;
            m_bits = 0;
        }
        m_bits |= bit << m_usedBits;
        if (++m_usedBits > 7)
        {
            WriteBytes(&m_bits, 1);
            m_bits = 0;
            m_usedBits = 0;
        }
    }
    enum { kNoBits = -20u };
    unsigned      m_usedBits;
    unsigned char m_bits;
    char*         m_data;
    char*         m_current;
    char*         m_furthest;
    int           m_size;
};
}
extern HeapReference g_ioHeapReference;
namespace IO
{
class DynamicStream : public Stream
{
public:
    DynamicStream(void* data, int size, int place);
    explicit DynamicStream(unsigned size);
    DynamicStream(const DynamicStream& other);
    virtual ~DynamicStream();
    virtual bool    Reserve(unsigned size);
    virtual Stream* WriteBytes(const void* data, int size);
private:
    enum { kMinCapacity = 0x80 };
    unsigned m_capacity;
    int      m_unknown20;
};
}
namespace IO
{
class Resource : public Stream
{
public:
    static void* operator new(unsigned int size)
    {
        void* block = Mem_AllocWithTlsHeap(size, g_ioHeapReference.m_heap);
        if (block == 0)
            throw std::bad_alloc();
        return block;
    }
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }
    Resource(const ResourceId& id, int unknown1, int unknown2);
    Resource(const char* name, int unknown1, int unknown2);
    virtual ~Resource();
    int GetPackage() const { return m_package; }
    const char* GetName() const { return m_name; }
    const ResourceId& GetId() const { return m_id; }
    bool IsFound() const { return m_isFound != 0; }
    unsigned GetNumBytes() const { return m_size; }
    void Replace(Stream* data);
    void Unknown004899c0(int unknown);
    virtual const ResourceId& GetResourceId() const;
    virtual Stream* ReadBytes(void* data, int size);
    virtual Stream* WriteBytes(const void* data, int size);
private:
    int         m_unknown1C;
    ResourceId  m_id;
    const char* m_name;
    int m_isFound;
    int m_unknown30;
    int m_package;
};
struct LoadRequest
{
    NodeReferenceBase* GetReference() const { return (NodeReferenceBase*)m_context2; }
    int     m_unknown00;
    int     m_number;
    Stream* m_stream;
    int     m_unknown0C;
    void*   m_context;
    int     m_unknown14;
    int     m_unknown18;
    void*   m_context2;
};
struct FinishedRequest
{
    void Release();
    LoadRequest* m_request;
};
}
namespace IO
{
class RequestReference : public FinishedRequest
{
public:
    RequestReference();
    RequestReference(const RequestReference& other);
    ~RequestReference();
    RequestReference& operator=(const RequestReference& other);
    void Cancel(int unknown);
};
class WaitingRequests
{
public:
    WaitingRequests() : m_unknown04(0), m_unknown08(0), m_unknown0C(0), m_unknown10(0) {}
    ~WaitingRequests() throw();
    void Add(const int& number);
    void Remove(FinishedRequest* request);
    RequestReference GetFirst();
    RequestReference Pop();
    void Clear();
    bool AreAllDone();
private:
    int m_unknown00;
    int m_unknown04;
    int m_unknown08;
    int m_unknown0C;
    int m_unknown10;
};
}
namespace sr { class srLightManager; struct LightRecord; }
namespace Elemental
{
class Child;
class ParameterScope;
class Snapshot;
using IO::WaitingRequests;
class __declspec(novtable) Element : public Node
{
public:
    enum { kUpdateLights = 1, kUpdateChildren = 4 };
    static void RegisterClass();
    static void UnregisterClass();
    Element(ClassData* classData);
    virtual ~Element();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void AddChild(Child* child) = 0;
    virtual void RemoveChild(Child* child) = 0;
    virtual void RemoveFromParent();
    virtual void SetParent(Element* parent);
    virtual void OnRequestDone(IO::FinishedRequest* request);
    virtual void CancelRequests();
    virtual void StartLoading();
    virtual void StopLoading();
    virtual void SetWorldPlace(const Matrix4x3& place) { m_worldPlace = place; }
    virtual void UpdatePlaces(unsigned what);
    virtual void UpdateOwnPlace(unsigned what);
    virtual Bounds* GetBounds(int) { return &m_bounds; }
    const Bounds& GetWorldBounds() const { return m_bounds; }
    virtual void SetBounds(const Bounds& bounds)
    {
        m_bounds.m_rotation = bounds.m_rotation;
        m_bounds.m_halfSize = bounds.m_halfSize;
        m_bounds.m_ball = bounds.m_ball;
    }
    virtual void ChooseVisibilityTest();
    virtual ParameterScope* OpenScope(Snapshot* snapshot, ParameterScope* outer, bool onlyIfVisible);
    virtual void Draw(Snapshot* snapshot, ParameterScope* scope, int unknown) = 0;
    virtual bool Vf1E() { return true; }
    virtual void CollectMeshInfo(void* info);
    virtual float Vf20() { return 0.0f; }
    virtual int SumMeshCountA(int*, int*) { return 0; }
    virtual int SumMeshCountB(void*) { return 0; }
    void SetParentHandle(Element* parent) { m_parent = parent; }
    void ClearParent() { m_parent = 0; }
    const Matrix4x3& GetWorldPlace() const { return m_worldPlace; }
    const Vec3& GetMiddle() const { return (const Vec3&)m_bounds.m_ball; }
    float GetRadius() const { return m_bounds.m_ball.w; }
    const ObjectHandle<Element>& GetParentHandle() const { return m_parent; }
    unsigned GetLoadState() const { return m_flags & kLoadState; }
    unsigned GetVisibilityTest() const { return m_flags & kVisibility; }
    void SetUnknownFlag4() { m_flags |= 4; }
    unsigned GetUnknownFlag400() const { return m_flags & 0x400; }
    void SetUnknownFlag400() { m_flags |= 0x400; }
    void SetOwner(void* owner) { m_userCount = (int)owner; }
    void Hide()
    {
        if ((m_flags & kVisibility) != kIsHidden)
        {
            m_flags |= kIsHidden;
            ChooseVisibilityTest();
        }
    }
    void UpdateAllPlaces()
    {
        m_flags |= kHasMoved;
        UpdatePlaces(~0u);
    }
    void SetVisibility(unsigned bits);
    void KeepPlace() { m_unknown78 = (const Vec3&)m_bounds.m_ball; }
    static NodeClassData* s_class;
protected:
    friend class sr::srLightManager;
    friend struct sr::LightRecord;
    enum { kInside = 0, kPartlyInside = 1, kOutside = 2 };
    enum
    {
        kHasIdentityPlace = 1,
        kHasMoved         = 2,
        kVisibility       = 0x18,
        kVisibilityShift  = 3,
        kTestBall         = 0 << 3,
        kTestBox          = 1 << 3,
        kIsHidden         = 3 << 3,
        kNumber           = 0xe0,
        kLoadState        = 0x300,
        kLoadStarted      = 0x100,
        kLoadGoesOn       = 0x200,
        kLoadStopped      = 0x300
    };
    typedef int (Element::*VisibilityTest)(Snapshot* snapshot);
    static int OnFileLoaded(IO::FinishedRequest* request, int unknown);
    static void __cdecl ShowBounds0(Element* element);
    static void __cdecl ShowBounds1(Element* element);
    static void __cdecl ShowBounds2(Element* element);
    static void __cdecl ShowBounds3(Element* element);
    static void __cdecl ShowBounds4(Element* element);
    static void __cdecl ShowBounds5(Element* element);
    int TestBall(Snapshot* snapshot);
    int TestBox(Snapshot* snapshot);
    int TestNothing(Snapshot* snapshot);
    int TestHidden(Snapshot* snapshot);
    static VisibilityTest s_visibilityTests[4];
    int            m_userCount;
    ObjectHandle<Element> m_parent;
    WaitingRequests   m_requests;
    WaitingRequests   m_waitingRequests;
    int            m_unknown3C;
    Bounds         m_bounds;
    VisibilityTest m_visibilityTest;
    int            m_lightRecord;
    Vec3           m_unknown78;
    unsigned       m_flags;
    int            m_unknown88[2];
    Matrix4x3      m_worldPlace;
};
class __declspec(novtable) Child : public Element
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    Child(ClassData* classData);
    virtual ~Child();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SetWorldPlace(const Matrix4x3& place);
    virtual void UpdatePlaces(unsigned what);
    virtual void UpdateOwnPlace(unsigned what);
    virtual void SetBounds(const Bounds& bounds) { Element::SetBounds(bounds); }
    const Matrix4x3& GetLocalPlace() const { return m_localPlace; }
    void SetLocalPlace(const Matrix4x3& place)
    {
        m_flags = (m_flags & ~kHasIdentityPlace) | kHasMoved;
        m_localPlace = place;
    }
    void SetLocalPlaceAtOnce(const Matrix4x3& place);
    static NodeClassData* s_class;
protected:
    __forceinline void UpdateBounds()
    {
        unsigned test = m_flags & kVisibility;
        const Bounds* local = &m_localBounds;
        if (test != kTestBall)
        {
            if (test == kTestBox)
                Transform(&m_bounds, local, &m_worldPlace);
        }
        else
        {
            const Matrix4x3& matrix = m_worldPlace;
            const Vec4& ball = local->m_ball;
            m_bounds.m_ball.x = matrix.x.x * ball.x + matrix.y.x * ball.y + matrix.z.x * ball.z + matrix.position.x;
            m_bounds.m_ball.y = matrix.x.y * ball.x + matrix.y.y * ball.y + matrix.z.y * ball.z + matrix.position.y;
            m_bounds.m_ball.z = matrix.x.z * ball.x + matrix.y.z * ball.y + matrix.z.z * ball.z + matrix.position.z;
            m_bounds.m_ball.w = ball.w;
            m_bounds.m_rotation = local->m_rotation;
            m_bounds.m_halfSize = local->m_halfSize;
        }
    }
    Matrix4x3 m_localPlace;
    Matrix4x3 m_usedLocalPlace;
    Bounds    m_localBounds;
};
}
#include <list>
class ObjectListBase
{
public:
    ObjectListBase() : m_nextToClean((ObjectListBase*)kNotWaiting) {}
    ~ObjectListBase();
    bool Contains(const void* object);
    void RemoveObject(const void* object);
    int GetCount();
    bool IsEmpty();
    void* GetObjectAt(int index);
    void Clear();
    void ReleaseAll();
    class Iterator
    {
    public:
        Iterator(ObjectListBase& list) : m_list(&list), m_node(0) {}
        Iterator& First();
        Iterator& Next();
        void* GetObject();
        int GetCount() { return m_list->GetCount(); }
    private:
        ObjectListBase* m_list;
        void*           m_node;
    };
protected:
    std::list<unsigned, HeapAllocator<unsigned> > m_handles;
private:
    enum { kNotWaiting = -1 };
    ObjectListBase* m_nextToClean;
};
template <class T>
class ObjectList : public ObjectListBase
{
public:
    ObjectList() {}
    ~ObjectList() {}
    ObjectList& operator+=(const T* object)
    {
        unsigned handle;
        if (object)
            handle = object->GetHandle();
        else
            handle = 0;
        m_handles.push_back(handle);
        return *this;
    }
    void AddHandle(const unsigned& handle) { m_handles.insert(m_handles.end(), handle); }
    ObjectList& operator-=(const T* object)
    {
        RemoveObject(object);
        return *this;
    }
    T* GetAt(int index) { return (T*)GetObjectAt(index); }
    class Iterator : public ObjectListBase::Iterator
    {
    public:
        Iterator(ObjectList& list) : ObjectListBase::Iterator(list) { First(); }
        Iterator& operator++()
        {
            Next();
            return *this;
        }
        T* Get() { return (T*)GetObject(); }
    };
};
extern HeapReference g_textHeapReference;
class SharedString
{
public:
    SharedString() : m_text(0) {}
    SharedString(const char* text);
    SharedString(const char* first, const char* second);
    SharedString(const SharedString& other) : m_text(other.m_text)
    {
        if (m_text)
        {
            long* counter = GetCounter();
            InterlockedIncrement(counter);
        }
    }
    ~SharedString()
    {
        if (m_text)
        {
            if (InterlockedDecrement(GetCounter()) == 0)
            {
                long* counter = GetCounter();
                Mem_FreeOrRelease(counter, g_gameHeap);
            }
        }
    }
    SharedString& operator=(const char* text);
    SharedString& operator=(const SharedString& other)
    {
        if (m_text && InterlockedDecrement(GetCounter()) == 0)
        {
            long* counter = GetCounter();
            Mem_FreeOrRelease(counter, g_gameHeap);
        }
        m_text = other.m_text;
        if (m_text)
            InterlockedIncrement(GetCounter());
        return *this;
    }
    void MakeOwn()
    {
        if (*GetCounter() > 1)
            *this = m_text;
    }
    const char* GetText() const { return m_text; }
    char* GetBuffer() { return m_text; }
    unsigned GetLength() const
    {
        unsigned length = 0;
        if (m_text)
            length = strnlen(m_text, 0x7fffffff);
        return length;
    }
    void Allocate(unsigned length)
    {
        if (m_text && InterlockedDecrement(GetCounter()) == 0)
        {
            long* counter = GetCounter();
            Mem_FreeOrRelease(counter, g_gameHeap);
        }
        if (length == 0)
        {
            m_text = 0;
            return;
        }
        m_text = new (g_textHeapReference) char[length + 5];
        *(long*)m_text = 1;
        m_text += 4;
        m_text[length] = 0;
    }
    SharedString GetPart(int number, const char* separators) const;
    SharedString FindText(const char* text) const;
    SharedString FindText(const SharedString& text) const;
    void ToLower();
    SharedString& Append(const char* text)
    {
        *this = SharedString(m_text, text);
        return *this;
    }
    bool IsBlank() const;
    void TrimToFolder();
    void TrimToFileName();
    SharedString GetShortPath() const;
private:
    long* GetCounter() const { return (long*)m_text - 1; }
    char* m_text;
};
namespace Adept
{
class Cell;
class RootJointElement;
class Entity : public Component
{
public:
    static void RegisterClass();
    static Entity* Create(HandlePool pool);
    static Entity* CreateAt(HandleIndex index);
    Entity(ClassData* classData);
    virtual ~Entity();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Activate(ErrorList* errors);
    virtual void Shutdown();
    virtual void Restart();
    virtual void Release();
    virtual int  GetReferenceByName(SharedWString name);
    virtual void Delete();
    virtual void Condemn();
    virtual void Vf16();
    virtual bool Vf17(int unknown1, int unknown2);
    virtual bool IsMovable();
    virtual bool Vf19();
    virtual void SwitchOn(int unknown);
    virtual void SwitchOff();
    virtual void StartLoading();
    virtual void Vf1D();
    virtual bool IsReady();
    virtual bool Vf1F();
    virtual void Vf20();
    virtual void AddEntity(Entity* entity);
    virtual void RemoveEntity(Entity* entity);
    virtual Matrix4x3 GetTransform();
    virtual void SetTransform(const Matrix4x3& transform);
    virtual void MoveTo(const Matrix4x3& transform, bool keepBody);
    virtual Cell* GetCell();
    virtual bool IsLoose();
    virtual Cell* FindSector(Cell* otherwise);
    virtual void Vf29();
    virtual void Vf2A();
    virtual void UpdateWaiting(Entity* entity);
    virtual void Vf2C(int unknown);
    virtual Cell* EnterCell(void* unknown, Cell* cell, int options);
    virtual Cell* ApplyPlacementMarks(Cell* cell, int options);
    virtual bool Vf2F(int unknown);
    virtual bool Vf30();
    virtual void Vf31(int unknown1, int unknown2, int unknown3, int unknown4);
    virtual int IsNearPoint(Vec3 point, float distance, bool isFlat);
    virtual int IsNearEntity(Entity* entity, float distance, bool isFlat);
    virtual float DistanceTo(Entity* entity);
    virtual float DistanceSquaredTo(Entity* entity, bool isFlat);
    virtual float Vf36(int unknown);
    virtual int  SetState(int state, int unknown);
    virtual void NotifyWorldIfAwaited();
    virtual void Vf39();
    virtual bool Vf3A();
    virtual void SetTeam(const TeamId& team);
    virtual void RequestTeam(const TeamId& team);
    virtual void Vf3D(AIInterface* object);
    virtual bool GetLinkedText(SharedWString& text);
    virtual float Vf3F();
    virtual float Vf40();
    virtual float Vf41();
    virtual const Vec3& GetVelocity();
    virtual const Vec3& GetSpin();
    virtual Vec3 Vf44();
    virtual const Vec3& Vf45();
    virtual const Vec3& Vf46();
    virtual const Vec3& Vf47();
    virtual float Vf48();
    virtual const Matrix4x3& Vf49(Elemental::Element* element);
    virtual const Matrix4x3& Vf4A();
    virtual int Vf4B();
    bool IsRemoved() const { return (m_flags >> 3) & 1; }
    unsigned IsActive() const { return m_flags & 0x30; }
    unsigned GetWaitBits() const { return m_flags & 0x7000000; }
    const ObjectHandle<Entity>& GetLeader() const { return m_leader; }
    void SetLeader(const Entity* leader) { m_leader = leader; }
    unsigned GetStepNumber() const { return m_stepNumber; }
    bool IsInPhysics() const { return (m_flags >> 8) & 1; }
    void SetInPhysics() { m_flags |= 0x100; }
    void ClearInPhysics() { m_flags &= ~0x100; }
    unsigned GetWaitState() const { return (m_flags >> 24) & 7; }
    void SetWaitState(unsigned state) { m_flags = (m_flags & ~(7 << 24)) | (state << 24); }
    RootJointElement* GetElement() const { return m_element.Get(); }
    const ObjectHandle<AIInterface>& GetAI() const { return m_ai; }
    const ObjectHandle<RootJointElement>& GetElementHandle() const { return m_element; }
    const TeamId& GetTeam() const { return m_team; }
    Entity* GetParent() const { return m_parent; }
    void SetParent(Entity* parent) { m_parent = parent; }
    Vec3 GetPosition() const;
    void SetTurnedTransform(const Matrix4x3& transform, const Vec3& direction);
    void ReleaseChildren() { m_children.ReleaseAll(); }
    ObjectList<Entity>& GetChildren() { return m_children; }
    bool DeletesAfterRound();
    unsigned GetSetting1();
    unsigned GetSetting2();
    static Entity* CreateFrom(IO::Stream* stream, ErrorList* errors, HandlePool pool, Elemental::Element* element, const ClassData* classData);
    static Entity* CreateFrom(IO::Stream* stream, ErrorList* errors, HandleIndex index, Elemental::Element* element, const ClassData* classData);
    static Entity* CreateFromModel(const ResourceId& model, const Matrix4x3& place, unsigned mask, unsigned flags, ErrorList* errors,
                                   HandlePool pool, Elemental::Element* element, IO::Stream* stream);
    static Entity* CreateFromModel(const ResourceId& model, const Matrix4x3& place, unsigned mask, unsigned flags, ErrorList* errors,
                                   HandleIndex index, Elemental::Element* element, IO::Stream* stream);
    static Entity* CreateFromModel(const ResourceId& model, const Matrix4x3& place, unsigned mask, unsigned flags, HandlePool pool,
                                   Elemental::Element* element, IO::Stream* stream);
    static Entity* CreateFromModel(const ResourceId& model, const Matrix4x3& place, unsigned mask, unsigned flags, HandleIndex index,
                                   Elemental::Element* element, IO::Stream* stream);
    static void SaveNew(IO::Stream* stream, const EntityModel* model);
    int GetState() const { return m_state; }
    int GetPlacing() const { return (int)m_flags & kPlacing; }
    void SetPlacing(unsigned placing) { m_flags = (m_flags & ~kPlacing) | placing; }
    static EntityClassData* s_class;
    enum { kOptionUpdatePlaces = 8, kOptionApplyMarks = 0x10, kOptionEnterCell = 0x20 };
protected:
    enum
    {
        kHasMoved    = 4,
        kIsRemoved   = 8,
        kPlacing     = 0xc0,
        kPlaceAtOnce = 0x40,
        kPlaceLater  = 0x80,
        kIsSwitchedOn = 0x10,
        kIsWaiting    = 0x20
    };
    bool HasNoElement() const { return (m_flags >> 19) & 1; }
    bool HasMoved() const { return (m_flags >> 2) & 1; }
    unsigned                       m_flags;
private:
    static int OnElementLoaded(IO::FinishedRequest* request, int unknown);
    unsigned                       m_loadedFlags;
    unsigned                       m_settings;
    IO::WaitingRequests        m_requests;
    ObjectList<Entity>             m_children;
    bool                           m_unknown58;
    Entity*                        m_parent;
protected:
    ObjectHandle<RootJointElement> m_element;
private:
    Elemental::Element*            m_givenElement;
    Entity*                        m_self;
    ObjectHandle<Entity>           m_leader;
    unsigned                       m_stepNumber;
    int                            m_unknown74;
protected:
    int                            m_state;
private:
    int                            m_lastState;
    TeamId                         m_team;
    ObjectHandle<AIInterface>      m_ai;
};
}
extern HeapReference g_gaiaHeap;
template <class T>
class GaiaAllocator : public HeapAllocator<T>
{
public:
    template <class U> struct rebind { typedef GaiaAllocator<U> other; };
    GaiaAllocator() throw() {}
    GaiaAllocator(const GaiaAllocator&) throw() {}
    template <class U> GaiaAllocator(const GaiaAllocator<U>&) throw() {}
    pointer allocate(size_type count)
    {
        void* block = Mem_AllocWithTlsHeap(count * sizeof(T), g_gaiaHeap.m_heap);
        if (block == 0)
            throw std::bad_alloc();
        return (pointer)block;
    }
    pointer allocate(size_type count, const void*) { return allocate(count); }
};
namespace gaia
{
class Timer;
enum ScriptValueKind
{
    kValueUnknown = 0,
    kValueObject = 1,
    kValueCharacter = 2,
    kValuePlayers = 3,
    kValueLocalPlayers = 4,
    kValueEncounter = 5,
    kValuePlatoon = 6,
    kValueSquad = 7,
    kValueNumber = 8,
    kValueTrigger = 10,
    kValueParameter = 12,
    kValueDifficulty = 13,
    kValuePlayerGroup = 15,
    kValueText = 16,
    kValueGameType = 17,
    kValueHumanPlayers = 18
};
class ScriptValue
{
public:
    ScriptValue();
    ScriptValue(const SharedWString& text);
    ~ScriptValue();
    bool IsBlank() const { return m_text.IsBlank(); }
    const SharedWString& GetRawText() const { return m_text; }
    ScriptValueKind GetKind(AI* owner);
    Adept::Receiver* GetObject(AI* owner);
    Adept::Receiver* GetObjectOfKind(AI* owner, ScriptValueKind kind);
    Timer* GetTimer(AI* owner);
    float GetNumber(AI* owner);
    SharedWString GetText(AI* owner);
    void CollectCharacters(ObjectList<AI>& characters, Adept::Receiver* owner);
    void CollectObjects(ObjectList<Adept::Entity>& objects, Adept::Receiver* owner);
    void SetText(const SharedWString& text);
    void SetString(const SharedWString& text);
    void Clear() { SetText(L""); }
    void ForgetObject() { m_kind = kValueUnknown; }
    const Matrix4x3& GetTransform(Matrix4x3& out, AI* owner);
    void SetPlainNumber(float number);
    void SetNumber(float number, AI* owner);
private:
    SharedWString   m_text;
    int             m_unknown04[3];
    ScriptValueKind m_kind;
    int             m_unknown14[3];
    SharedWString   m_property;
    int             m_unknown24[2];
};
}
namespace IO
{
}
#include <float.h>
extern const TeamId g_noTeam;
namespace gaia
{
class Encounter;
class Platoon;
class Squad;
class State;
class Trigger;
const Vec3& GetNoSpeed();
const Matrix4x3& GetNoPlace();
inline const Vec3& GetNowhere()
{
    static const Vec3 nowhere(FLT_MAX, FLT_MAX, FLT_MAX);
    return nowhere;
}
class AI : public Adept::AIInterface
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    AI(ClassData* classData);
    virtual ~AI();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Shutdown();
    virtual void Restart();
    virtual const SharedWString* GetName() { return &m_name; }
    void SetOwnName(const SharedWString& name) { m_ownName = name; }
    virtual void DispatchMessage(const Adept::ReceiverMessage* message);
    virtual void HandleMessages();
    virtual void PrepareStep();
    virtual bool Update();
    virtual void FinishStep();
    virtual void Vf34();
    virtual void ReleaseLater();
    virtual void Vf36();
    virtual bool Vf38() { return false; }
    virtual bool IsNobodyAlive() { return !IsAnyoneAlive(); }
    virtual bool Vf3C() { return !m_isStartDue && !m_isStartRunning; }
    virtual void Vf3E();
    virtual void SetTeam(const TeamId& team) {}
    virtual void GetDebugText(SharedWString& text, bool showsStates);
    virtual void Vf41(int unknown1, int unknown2) {}
    virtual bool IsActiveThisStep();
    virtual bool Vf43();
    virtual void Vf44(ResourceId line) {}
    virtual bool Vf45() { return false; }
    virtual bool Vf46() { return false; }
    virtual void Vf47() {}
    virtual void Vf48() {}
    virtual double Vf49() { return 0.0; }
    virtual bool Vf4A() { return false; }
    virtual void Vf4B() {}
    virtual void CreateBlackboard();
    virtual void EnterStartStates();
    virtual void FinishStart();
    virtual void AddMember(AI* member);
    virtual void RemoveMember(AI* member);
    virtual bool Contains(AI* member, bool isDeep);
    virtual void WakeUp();
    virtual void Sleep();
    virtual bool IsAsleep() { return m_isAsleep; }
    virtual const TeamId& GetTeam() { return g_noTeam; }
    virtual void SetBlocked(bool isBlocked)
    {
        if (isBlocked)
            Block();
        else
            Unblock();
    }
    virtual float Vf57() { return 0.0f; }
    virtual int GetPropertyId(const SharedWString& name, int& id);
    virtual float GetProperty(int id, int unknown);
    virtual void SetProperty(int id, float value, int variable) {}
    virtual int CountAlive();
    virtual int CountPlanned();
    virtual float GetHealthShare();
    virtual float GetTotalHealthShare();
    virtual float GetAverageHealth();
    virtual float GetTotalHealth();
    virtual float GetTotalMaxHealth();
    virtual float GetMoodShare(int mood);
    virtual bool IsAnyoneAlive();
    virtual void Vf64(float unknown) {}
    virtual ObjectHandle<Encounter>& GetEncounter() { return m_encounter; }
    virtual ObjectHandle<Platoon>& GetPlatoon() { return m_platoon; }
    virtual ObjectHandle<Squad>& GetSquad() { return m_squad; }
    virtual void SetSquad(Squad* squad);
    virtual void OnTargetLost(AI* target) {}
    virtual void SelectGoals(bool isFirst) {}
    virtual void AddState(State* state);
    virtual void RemoveState(State* state);
    virtual void ChooseStates();
    virtual void FinishStates();
    virtual void PrepareStates();
    virtual void UpdateStateKnowledge();
    virtual void ChangeState(State* state, bool notifiesPlace);
    virtual void ResetStates();
    virtual const Matrix4x3& GetTransform() { return GetNoPlace(); }
    virtual const Matrix4x3& Vf74() { return GetNoPlace(); }
    virtual const Vec3& Vf75() { return GetNoSpeed(); }
    virtual const Vec3& Vf76() { return GetNoSpeed(); }
    virtual float Vf77() { return 0.0f; }
    virtual float Vf78() { return 0.0f; }
    virtual void SetSpeed(const Vec3& speed) {}
    virtual void TurnTo(const Vec3& direction) {}
    virtual void Vf7B(int unknown) {}
    virtual bool IsNearCharacter(AI* other, float distance, bool isFlat) { return false; }
    virtual bool IsNear(const Vec3& place, float distance, bool isFlat) { return false; }
    bool IsForced(int mode);
    State* GetState(int mode);
    float GetStepTime();
    void Block();
    void Unblock();
    float GetDistance(const Vec3& point, bool isFlat);
    float GetDistanceSquared(const Vec3& point, bool isFlat);
    float GetDistance(AI* other, bool isFlat);
    float GetDistanceSquared(AI* other, bool isFlat);
    const ClassData* FindStateClass(const SharedWString& name);
    State* FindState(const ClassData* classData);
    State* GetLowerDefaultState();
    State* GetUpperDefaultState();
    void ForceStates(const ClassData* lower, const ClassData* upper);
    void ForceStates(const SharedWString& lower, const SharedWString& upper);
    const Matrix4x3& GetScriptPlace(Matrix4x3& out);
    void SetScriptPlace(const ScriptValue* target, const AI* object);
    void EndScriptOrders()
    {
        m_hasScriptTarget = false;
        m_forcedLower = 0;
        m_forcedUpper = 0;
    }
    float GetShareAlive();
    void AddTrigger(Trigger* trigger);
    static void ResetTurns();
    ObjectList<AI>& GetMembers() { return m_members; }
    bool IsBlocked() const { return m_blockCount > 0; }
    void ForgetBonus() { m_forgetsBonus = true; }
    void RequestRestart() { m_isRestartDue = true; }
    bool IsLeader() const { return m_isLeader; }
    void SetLeader(bool isLeader) { m_isLeader = isLeader; }
    double GetTimeNow() const { return m_time; }
    const double& GetOwnTime() const { return m_time; }
    Adept::MessagePlace GetOwnScriptPlace() const { return m_scriptPlace; }
    AIBlackboard* GetBlackboard() const { return m_blackboard; }
    bool GetUnknown159() const { return m_unknown159; }
    void SetUnknown159(bool value) { m_unknown159 = value; }
    void SetUnknownAF(bool value) const { const_cast<AI*>(this)->m_unknownAF = value; }
    const SharedWString& GetOwnName() const { return m_ownName; }
    static Adept::ReceiverClassData* s_class;
protected:
    typedef std::vector<SharedWString, HeapAllocator<SharedWString> > Names;
    typedef std::vector<State*, GaiaAllocator<State*> > States;
protected:
    double               m_lastTime;
    double               m_time;
    bool                 m_isImportant;
    int                  m_turn;
    State*               m_forcedLower;
    State*               m_forcedUpper;
    ScriptValue          m_scriptTarget;
    ObjectHandle<AI>     m_scriptObject;
    bool                 m_hasScriptTarget;
    Adept::MessagePlace  m_scriptPlace;
    AIBlackboard*        m_blackboard;
    ObjectList<AI>       m_members;
    Names                m_memberNames;
    bool                 m_isStartDue;
    bool                 m_isStartRunning;
    bool                 m_isAsleep;
    bool                 m_unknownAF;
    int                  m_blockCount;
    bool                 m_isDead;
    bool                 m_unknownB5;
    SharedWString        m_squadName;
    ObjectHandle<Encounter> m_encounter;
    ObjectHandle<Platoon> m_platoon;
    ObjectHandle<Squad>  m_squad;
    bool                 m_isLeader;
    bool                 m_isRestartDue;
    ObjectList<Trigger>  m_triggers;
    ObjectList<Trigger>  m_activeTriggers;
    State*               m_lower;
    State*               m_upper;
    State*               m_lastLower;
    State*               m_lastUpper;
    States               m_states;
    SharedWString        m_lowerStartName;
    SharedWString        m_upperStartName;
    bool                 m_hasLowerRun;
    bool                 m_hasUpperRun;
    SharedWString        m_lowerDefaultName;
    SharedWString        m_upperDefaultName;
    State*               m_lowerDefault;
    State*               m_upperDefault;
    double               m_unknown128;
    double               m_unknown130;
    double               m_unknown138;
    double               m_unknown140;
    double               m_lowerTime;
    double               m_upperTime;
    bool                 m_forgetsBonus;
    bool                 m_unknown159;
    ResourceId           m_unknown160;
    SharedWString        m_name;
    SharedWString        m_ownName;
    bool                 m_unknown170;
    int                  m_unknown174;
};
}
namespace gaia
{
class MoverAI;
class AIEntity
{
public:
    AIEntity(MoverAI* owner);
    virtual ~AIEntity();
    virtual void ReadCharacter();
    virtual void SendCommands();
    virtual void Vf03();
    virtual void Vf04();
    virtual void ReleaseCharacter();
    virtual void SetCharacter(Adept::Entity* character);
    virtual void Vf07();
    void SetUnknown1C0(float value);
    void SetAlignment(const TeamId& team);
    void ClearUnknown191();
    void SetUnknown19B();
    void ForgetCommands();
    const Vec3& GetVelocity() const { return m_velocity; }
    const int& GetSize() const { return m_size; }
    const float& GetUnknown20() const { return m_unknown1C[1]; }
    const float& GetUnknown14C() const { return m_unknown14C; }
    bool GetUnknown17C() const { return m_unknown17C; }
    bool GetUnknown173() const { return m_unknown173; }
    void UpdateTimeLimit();
    void ExtendTimeLimit(double seconds);
    void Strike();
    void Fire(float value);
    void SetMoveInput(const Vec3& input);
    void SetPush(const Vec3& direction);
    void TurnTo(const Vec3& direction);
    Adept::Entity* GetCharacter() const { return m_character.Get(); }
    const ObjectHandle<Adept::Entity>& GetCharacterHandle() const { return m_character; }
    bool HasCharacter() const { return m_character.LookUp() != 0; }
    float GetHealthShare();
    float GetHealthFraction() const { return (m_health - m_minHealth) / (m_maxHealth - m_minHealth); }
    void SetHealthShare(float share)
    {
        m_hasNewHealthShare = true;
        m_newHealthShare = share;
    }
    void Remove();
    void Block() { m_isBlocked = true; }
    void SetUnknown188(float value)
    {
        m_hasUnknown188 = true;
        m_unknown188 = value;
    }
    ObjectHandle<Adept::Entity> m_character;
    MoverAI*                    m_owner;
    bool                        m_isBlocked;
    float                       m_unknown1C[4];
    float                       m_unknown2C;
    float                       m_unknown30;
    Matrix4x3                   m_unknown40;
    Matrix4x3                   m_transform;
    Matrix4x3                   m_unknownA0;
    Matrix4x3                   m_eyes;
    Vec3                        m_velocity;
    Vec3                        m_unknown10C;
    Vec3                        m_unknown118;
    Vec3                        m_unknown124;
    unsigned short              m_characterId;
    unsigned short              m_unknown132;
    TeamId                      m_team;
    float                       m_health;
    float                       m_maxHealth;
    float                       m_minHealth;
    float                       m_height;
    float                       m_unknown148;
    float                       m_unknown14C;
    Angles                      m_direction;
    Vec3                        m_unknown15C;
    bool                        m_unknown168[5];
    bool                        m_isAlive;
    bool                        m_unknown16E;
    bool                        m_unknown16F;
    bool                        m_unknown170;
    bool                        m_unknown171;
    bool                        m_unknown172;
    bool                        m_unknown173;
    bool                        m_unknown174;
    bool                        m_unknown175;
    int                         m_size;
    bool                        m_unknown17C;
    bool                        m_unknown17D;
    bool                        m_unknown17E;
    bool                        m_unknown17F;
    bool                        m_unknown180;
    float                       m_fireValue;
    float                       m_unknown188;
    float                       m_newHealthShare;
    bool                        m_unknown190;
    bool                        m_fires;
    bool                        m_strikes;
    bool                        m_hasUnknown188;
    bool                        m_hasNewHealthShare;
    bool                        m_hasMoveInput;
    bool                        m_hasTurnDirection;
    bool                        m_hasPush;
    bool                        m_isHit;
    bool                        m_unknown199;
    bool                        m_reloads;
    bool                        m_isAnimationOver;
    Vec3                        m_moveInput;
    Vec3                        m_turnDirection;
    Vec3                        m_push;
    float                       m_hitDamage;
    int                         m_unknown1C4;
    double                      m_unknown1C8;
};
}
struct OrientedBox
{
    OrientedBox() {}
    OrientedBox(const OrientedBox& box) { *(Block*)this = *(const Block*)&box; }
    explicit OrientedBox(const Box& box) { SetAround(box); }
    OrientedBox& SetAround(const Box& box);
    void MoveInside(Vec3& point) const;
    __forceinline bool Contains(const Vec3& point, float margin) const
    {
        Matrix4x3 axes;
        axes.Set(rotation, Vec3(g_zero, g_zero, g_zero));
        Vec3 distance;
        distance.x = GetDistance(point, axes.x);
        distance.y = GetDistance(point, axes.y);
        distance.z = GetDistance(point, axes.z);
        return fabsf(distance.x) <= (double)extent.x + margin && fabsf(distance.y) <= (double)extent.y + margin
            && fabsf(distance.z) <= (double)extent.z + margin;
    }
    Vec3       center;
    float      radius;
    Quaternion rotation;
    Vec3       extent;
private:
    struct Block
    {
        int m_data[12];
    };
    __forceinline float GetDistance(const Vec3& point, const Vec3& axis) const
    {
        return point.x * axis.x + point.y * axis.y + point.z * axis.z - center.x * axis.x - center.y * axis.y - center.z * axis.z;
    }
};
namespace gaia
{
class AIMap_Data;
class AreaOfOperation;
class AIMap
{
public:
    static void* operator new(unsigned int size)
    {
        void* block = Mem_AllocWithTlsHeap(size, g_gameHeap);
        if (block == 0)
            throw std::bad_alloc();
        return block;
    }
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }
    AIMap();
    ~AIMap();
    struct Cell
    {
        Cell();
        Cell(const Cell& other);
        Cell& operator=(const Cell& other);
        bool Equals(const Cell& other) const;
        bool operator!=(const Cell& other) const;
        void Set(const Vec3& place, int grid, int room, int area, int block, int cell);
        bool IsValid() const { return m_index != -1; }
        int  m_grid;
        int  m_index;
        int  m_area;
        int  m_block;
        int  m_cell;
        Vec3 m_place;
    };
    typedef AIMap_Data Data;
    class PathFinder;
    class PathRequest;
    class PositionInfo
    {
    public:
        struct __declspec(align(16)) Shape
        {
            float m_unknown00[11];
        };
        PositionInfo(const Vec3& place, float radius, int kind) : m_team(0xff)
        {
            m_place = place;
            m_radius = radius;
            m_kind = kind;
            m_shape = 0;
            m_object = 0;
        }
        PositionInfo(const Vec3& place, float radius, int kind, const TeamId& team) : m_team(0xff)
        {
            m_place = place;
            m_radius = radius;
            m_kind = kind;
            m_shape = 0;
            m_object = 0;
        }
        PositionInfo(const OrientedBox& box, int kind, const TeamId& team, unsigned short object);
        PositionInfo(const PositionInfo& other) : m_team(0xff)
        {
            m_shape = 0;
            *this = other;
        }
        virtual ~PositionInfo();
        PositionInfo& operator=(const PositionInfo& other);
        unsigned short GetObject() const { return m_object; }
        const Vec3& GetPlace() const { return m_place; }
        Vec3 GetShapePlace() const { return m_shape ? *(const Vec3*)m_shape : m_place; }
        const TeamId& GetTeam() const { return m_team; }
        int GetKind() const { return m_kind; }
        bool Overlaps(const PositionInfo& other) const;
    private:
        Shape* m_shape;
        Vec3   m_place;
        float  m_radius;
        int    m_kind;
        unsigned short m_object;
        TeamId m_team;
    };
    struct ObjectSize
    {
        int m_value;
    };
    static const ObjectSize& AsObjectSize(const int& size) { return (const ObjectSize&)size; }
    class PositionList
    {
    public:
        PositionList() : m_unknown10(0), m_unknown14(0) {}
        ~PositionList() {}
        void Add(const PositionInfo& position) { m_positions.push_back(position); }
        void Clear() { m_positions.clear(); }
        int GetSize() const { return m_positions.size(); }
        const PositionInfo& operator[](int i) const { return m_positions[i]; }
        typedef std::vector<PositionInfo, GaiaAllocator<PositionInfo> > Positions;
        const Positions& GetPositions() const { return m_positions; }
        void Reserve(int number) { m_positions.reserve(number); }
        class Walk
        {
        public:
            Walk(PositionList* list)
            {
                m_list = &list->m_positions;
                m_current = m_list->begin();
                m_end = m_list->end();
            }
            bool IsAtEnd() const { return m_current == m_end; }
            void Next() { ++m_current; }
            const PositionInfo& Get() const { return *m_current; }
        private:
            Positions*          m_list;
            Positions::iterator m_current;
            Positions::iterator m_end;
        };
        Walk GetWalk() { return Walk(this); }
        __forceinline void Remove(unsigned short object)
        {
            Positions::iterator i = m_positions.begin();
            while (i != m_positions.end())
            {
                PositionInfo position(*i);
                if (position.GetObject() == object)
                {
                    m_positions.erase(i);
                    return;
                }
                ++i;
            }
        }
    private:
        Positions m_positions;
        int       m_unknown10;
        int       m_unknown14;
    };
    bool HasGrid(int size);
    void Load();
    Data* GetData() const { return m_data; }
    static void FindCell(const Vec3& place, Cell* cell, int size);
    static unsigned FindRoom(const Vec3& place, int size);
private:
    Data* m_data;
    int   m_unknown04[2];
};
}
namespace gaia
{
}
namespace gaia
{
}
namespace Adept
{
}
namespace gaia
{
}
namespace gaia
{
struct PathFlags
{
    PathFlags() { m_isJump = 0; m_unknown2 = 0; m_unknown4 = 0; m_unknown8 = 0; }
    PathFlags& operator=(const PathFlags& other);
    bool operator==(const PathFlags& other) const;
    bool operator!=(const PathFlags& other) const;
    bool HasUnknown4() const { return m_unknown4; }
    void SetUnknown4(bool value) { m_unknown4 = value; }
    unsigned m_isJump   : 1;
    unsigned m_unknown2 : 1;
    unsigned m_unknown4 : 1;
    unsigned m_unknown8 : 1;
};
extern PathFlags g_noPathFlags;
class SearchRequest
{
public:
    SearchRequest();
    ~SearchRequest();
    void Begin(const Vec3& from, const Vec3& to, AIMap::ObjectSize size, int mode, const TeamId& team, const PathFlags& flags, AreaOfOperation* area,
               AreaOfOperation* mainArea, AIMap::PositionList* obstacles, float distance, int unknown);
    const AIMap::Cell& GetGoal() const { return m_goal; }
private:
    AIMap::Cell m_start;
    AIMap::Cell m_goal;
    int         m_unknown40[0x21];
};
class Search
{
public:
    static void* operator new(unsigned int size)
    {
        void* block = Mem_AllocWithTlsHeap(size, g_gaiaHeap.m_heap);
        if (block == 0)
            throw std::bad_alloc();
        return block;
    }
    Search();
    void Delete();
    void Cancel();
    void Submit(const SearchRequest& request, float unknown1, float unknown2);
    const AIMap::Cell& GetResult(int i) const;
    int CountResults() const;
    __forceinline const AIMap::Cell& LookUpResult(int i) const
    {
        CheckLock();
        return m_results[i];
    }
    bool TryLock();
    void Unlock();
    int GetState() const { return m_state; }
private:
    void CheckLock() const;
    double                                               m_unknown000[0x190 / 8];
    std::vector<AIMap::Cell, HeapAllocator<AIMap::Cell> > m_results;
    int                                                  m_state;
    int                                                  m_unknown1A4;
    double                                               m_unknown1A8[(0x560 - 0x1a8) / 8];
};
}
namespace gaia
{
class AIMovement
{
public:
    AIMovement(MoverAI* owner);
    ~AIMovement();
    void Reset();
    bool IsSearching();
    bool IsAtEnd();
    bool IsPathReady();
    Vec3 GetPoint();
    AIMap::Cell FindPointWithView(const Vec3& place);
    float GetPathLength();
    PathFlags GetPointFlags();
    Angles GetDirectionToNextPoint();
    bool Update(const Vec3& place, const Vec3& target, AIMap::PositionList& obstacles, bool* isStuck);
    void Start(const Vec3& from, const Vec3& to, int mode, const PathFlags& flags, AIMap::PositionList& obstacles, float distance,
               int unknown, AreaOfOperation* area, AreaOfOperation* mainArea);
    int IsGettingAhead() const;
    const AIMap::Cell& GetStart() const;
    const float& GetYaw() const { return m_direction.y; }
    AIMap::Cell GetPointCell();
    int GetState() const { return m_state; }
    AIMap::PathFinder* GetPath() const { return m_state == 6 ? m_detour : m_path; }
    int GetMode() const { return m_mode; }
    bool GetUnknown6C() const { return m_unknown6C; }
    bool GetUnknown6D() const { return m_unknown6D; }
    int m_state;
    MoverAI* m_owner;
    AIMap::Cell m_start;
    AIMap::Cell m_end;
    int      m_mode;
    PathFlags m_flags;
    unsigned m_current;
    unsigned m_next;
    unsigned m_previous;
    float    m_time;
    Vec3     m_direction;
    bool     m_unknown6C;
    bool     m_unknown6D;
    bool     m_isOnDetour;
    float    m_bestDistance;
    AIMap::PathFinder* m_path;
    AIMap::PathFinder* m_detour;
    Search*  m_search;
};
}
int RandomNumber();
extern float g_randomFloatScale;
inline float RandomFloat() { return (float)(RandomNumber() & 0xffffff) * g_randomFloatScale; }
inline float GetRandomFloat(float low, float high)
{
    float fraction = RandomFloat();
    return (high - low) * fraction + low;
}
struct FloatRange
{
    FloatRange() : m_low(0.0f), m_high(0.0f) {}
    FloatRange(float low, float high) : m_low(low), m_high(high) {}
    FloatRange& operator=(const FloatRange& other)
    {
        m_low = other.m_low;
        m_high = other.m_high;
        return *this;
    }
    float GetRandom() const { return GetRandomFloat(m_low, m_high); }
    float Interpolate(float fraction) const { return (m_high - m_low) * fraction + m_low; }
    float GetFraction(const float& value) const { return (value - m_low) / (m_high - m_low); }
    float GetClampedFraction(const float& value) const;
    const float& GetSmaller() const { return m_low < m_high ? m_low : m_high; }
    bool Contains(const float& value) const;
    float m_low;
    float m_high;
};
namespace IO
{
}
namespace Adept
{
class Site;
class JointElement : public Elemental::Child
{
public:
    virtual ~JointElement();
    virtual int  GetNumChildren();
    virtual int  GetNumSites();
    Matrix4x3* GetPlacement();
    int GetIndex() const { return m_index; }
    int GetBone() const { return m_bone; }
    JointElement* GetChild(unsigned short i) const { return m_children[i]; }
    void SetColor(const Vec4& color) { m_color = color; }
    void SetUnknown28C(float unknown1, float unknown2);
    const Vec4& GetColor() const { return m_color; }
    void SetCharge(float charge) { m_charge = charge; }
    void SetPartNumber(unsigned short number, int part);
    bool IsVisibleInView(int view) const { return (m_hiddenViews & (1 << view)) == 0 && m_hiddenViews != 0xff; }
    SharedString GetName() const;
    void CountJoints(unsigned char& joints, unsigned char& markers, unsigned char& bones);
    void CollectNamesAndSites(unsigned char& joint, unsigned char& marker, Array<SharedString>& names, Array<JointElement*>& joints,
                              Array<Site*>& markers);
    static NodeClassData* s_class;
private:
    int            m_unknown150[0x0d];
    int            m_index;
    int            m_bone;
    int            m_unknown18C[0x11];
    char           m_unknown1D0[2];
    unsigned char  m_hiddenViews;
    JointElement** m_children;
    int            m_numChildren;
    float          m_charge;
    Vec4           m_color;
};
class RootJointElement : public JointElement
{
public:
    const Matrix4x3& GetJointWorldPlacement(int joint) const { return m_worldPlacements[joint]; }
    const Matrix4x3& GetJointLocalPlacement(int joint) const { return joint ? m_localPlacements[joint] : GetLocalPlace(); }
    void SetJointLocalPlacement(int joint, const Matrix4x3& placement) { m_localPlacements[joint] = placement; }
    const Elemental::Bounds& GetWorldBounds() const { return m_bounds; }
    const Matrix4x3* GetJointLocalPlacements() const { return m_localPlacements; }
    Matrix4x3* GetJointLocalPlacements() { return m_localPlacements; }
    int GetBoneNumber(int joint) const { return m_boneNumbers[joint]; }
    int GetNumJoints() const { return m_numJoints; }
    Array<float>& GetWeights() { return m_weights; }
    const ResourceId& GetFile() const { return m_file; }
    const ResourceId& GetRigId() const { return m_rigId; }
    void SetUnknown208(bool value) { m_unknown208 = value; }
    void ClearUnknown270() { m_unknown270 = false; }
    bool HasUnknown270() const { return m_unknown270; }
    void BuildJointLists();
    void AddElement(RootJointElement* element);
    void AddOtherElement(RootJointElement* element);
    static NodeClassData* s_class;
private:
    int          m_unknown1F0[4];
    Array<float> m_weights;
    bool         m_unknown208;
    int          m_unknown20C;
    ResourceId   m_file;
    int          m_unknown218[2];
    ResourceId   m_rigId;
    int          m_unknown228[4];
    int*         m_boneNumbers;
    int        m_numJoints;
    int        m_unknown240[4];
    Matrix4x3* m_worldPlacements;
    int        m_unknown254[3];
    Matrix4x3* m_localPlacements;
    int        m_unknown264[3];
    bool       m_unknown270;
    int        m_unknown274[3];
};
class OrderForm;
struct OrderReceipt
{
    OrderReceipt() : m_isWaiting(false), m_order(0) {}
    void SetOrder(OrderForm* order);
    bool               m_isWaiting;
    OrderForm*         m_order;
    ObjectHandle<Node> m_object;
};
class OrderForm
{
public:
    typedef bool (*Callback)(OrderForm* order, Node* object, void* context);
    OrderForm();
    OrderForm(const ResourceId& model, HandlePool pool, IO::Stream* stream, void* context, Callback callback);
    virtual ~OrderForm();
    virtual void Cancel();
    virtual void Submit();
    virtual void CarryOut();
    virtual Node* GetObject();
    virtual bool IsObsolete();
    ResourceId  m_model;
    HandlePool  m_pool;
    IO::Stream* m_stream;
    void*       m_context;
    Callback    m_callback;
};
}
namespace Adept { class Player; }
namespace PixelStorm
{
class EventModel;
class OrderFormEffect;
class EventElement : public Adept::RootJointElement
{
public:
    void SetVisible(bool isVisible, int player);
    void SetUnknownFlag400() { m_flags |= 0x400; }
};
class Event : public Adept::Entity
{
public:
    Event(ClassData* classData);
    virtual ~Event();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void SwitchOff();
    virtual void StartLoading();
    virtual void SetTransform(const Matrix4x3& transform);
    virtual void Vf2C(int unknown);
    virtual int  SetState(int state, int unknown);
    virtual void UpdateParts(bool* isBusy, bool* isOver, const EventModel* model, Elemental::Element* element);
    virtual void Vf4D();
    virtual void Vf4E();
    virtual void Vf4F();
    virtual void Vf50();
    virtual void Vf51();
    virtual void Vf52();
    virtual void SetUpViews(OrderFormEffect* order);
    virtual void MarkPlayers();
    virtual void QueueDecal(const ResourceId& decal);
    virtual Adept::Player* GetPlayer(int number);
    virtual float GetStrengthFor(int player);
    virtual void ShakeCamera(const EventModel* model, int player);
    virtual Adept::Entity* GetOwner();
    virtual int Vf5A();
    virtual float Vf5B();
    virtual void MoveOnPath(float time);
    void Stop();
    bool IsEndless();
    void SetColor(const Vec3& color) { m_color = color; }
    void SetUnknown18C(float x, float y, float z)
    {
        m_unknown18C.x = x;
        m_unknown18C.y = y;
        m_unknown18C.z = z;
    }
    const ObjectHandle<Adept::Site>& GetMarker() const { return (const ObjectHandle<Adept::Site>&)m_marker; }
    const ObjectHandle<Adept::JointElement>& GetJoint() const { return (const ObjectHandle<Adept::JointElement>&)m_joint; }
    const ObjectHandle<Node>& GetSecondMarker() const { return m_secondMarker; }
    const ObjectHandle<Node>& GetSecondJoint() const { return m_secondJoint; }
    void SetUnknown20A(bool value) { m_unknown20A = value; }
    void SetShare(float share) { m_share = share; }
    void SetRed(float red) { m_color.x = red; }
    void SetGreen(float green) { m_color.y = green; }
    void SetBlue(float blue) { m_color.z = blue; }
    static Adept::EntityClassData* s_class;
protected:
    EventElement* GetEventElement();
    EventElement* GetSecondElement();
public:
    void SetMarkers(Node* marker, Node* marker2);
    void SetJoints(Node* joint, Node* joint2);
    void UpdatePlace();
protected:
    void LoadElement(const ResourceId& id);
    void LoadSecondElement(const ResourceId& id);
    char                           m_unknown88[8];
    Matrix4x3                      m_offset;
    char                           m_unknownC0[4];
    ObjectHandle<Node>             m_marker;
    ObjectHandle<Node>             m_joint;
    ObjectHandle<Node>             m_secondMarker;
    ObjectHandle<Node>             m_secondJoint;
    Vec3*                          m_directions;
    char                           m_unknownD8[4];
    Vec3                           m_direction;
    float                          m_unknownE8;
    Vec3                           m_origin;
    bool                           m_hasOrigin;
    int                            m_viewPlayer;
    char                           m_unknown100[0x118 - 0x100];
    ResourceId                     m_secondElementId;
    ResourceId                     m_elementId;
    ResourceId                     m_cameraShock;
    bool*                          m_isSeenBy;
    char                           m_unknown134[0x166 - 0x134];
    bool                           m_hasHit;
    float                          m_pause;
    ObjectHandle<Adept::Entity>    m_object;
    ObjectHandle<Adept::Entity>    m_maker;
    MaterialId                     m_material;
private:
    char m_unknown178[0x18c - 0x178];
    Vec3 m_unknown18C;
    float m_share;
    char m_unknown19C[8];
    Vec3 m_color;
    char m_unknown1B0[0x20a - 0x1b0];
    bool m_unknown20A;
    char m_unknown20B[0x230 - 0x20b];
};
class EffectReference : public Adept::OrderReceipt
{
public:
    EffectReference() {}
    ~EffectReference()
    {
        if (m_isWaiting)
        {
            m_isWaiting = false;
            if (m_order)
            {
                m_order->Cancel();
                m_order = 0;
            }
        }
        else if (Event* effect = GetHandle().Get())
        {
            effect->Release();
            m_object = 0;
        }
    }
    EffectReference& operator=(const EffectReference& other)
    {
        m_isWaiting = other.m_isWaiting;
        m_order = other.m_order;
        m_object = other.m_object;
        return *this;
    }
    Event* Get() const;
    void Stop(bool forget);
    bool IsWaiting() const { return m_isWaiting; }
    const ObjectHandle<Event>& GetHandle() const { return (const ObjectHandle<Event>&)m_object; }
};
}
namespace sr
{
class Component : public Adept::Component
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);
    Component(ClassData* classData);
    virtual ~Component();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    static Adept::ComponentClassData* s_class;
};
}
namespace sr
{
class EquipmentModel;
class Equipment : public Component
{
public:
    enum Number
    {
        kNoEquipment       = -1,
        kMinionMagic       = 0,
        kTeleportMagic     = 1,
        kTreeOfLifeMagic   = 2,
        kStrangleMagic     = 3,
        kGhostMagic        = 4,
        kGustMagic         = 5,
        kResurrectionMagic = 6,
        kMageBlastMagic    = 7,
        kTransformMagic    = 8,
        kGeckoTech         = 10,
        kGliderTech        = 11,
        kZoomTech          = 12,
        kHologramTech      = 13,
        kVisionTech        = 14,
        kHearingTech       = 15,
        kSmartlinkTech     = 16,
        kGrappleTech       = 17,
        kAntiMagicTech     = 18,
        kReflexesTech      = 19
    };
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);
    Equipment(ClassData* classData);
    virtual ~Equipment();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual int GetNumber();
    EquipmentModel* GetEquipmentModel() const { return ((const NodeReference<EquipmentModel>&)m_model).Get(); }
    static Adept::ComponentClassData* s_class;
};
}
extern "C" long __stdcall LiveProtectedLoad(unsigned lowKey, unsigned highKey, void* value);          // 0x00bbb572
extern "C" long __stdcall LiveProtectedStore(unsigned lowKey, unsigned highKey, unsigned value);      // 0x00bbb56c
namespace Generic
{
class Obfuscated;
class ProtectedValues
{
public:
    void Add(unsigned* highKey, unsigned* lowKey);
    void Remove(unsigned& highKey, unsigned& lowKey);
};
extern ProtectedValues* g_protectedValues;
class Obfuscated
{
public:
    Obfuscated()
    {
        m_highKey = 0;
        m_lowKey = 0;
    }
    virtual ~Obfuscated() {}
    unsigned m_lowKey;
    unsigned m_highKey;
};
template <class T>
class ObfuscatedTypeOf : public Obfuscated
{
public:
    ObfuscatedTypeOf() { g_protectedValues->Add(&m_highKey, &m_lowKey); }
    virtual ~ObfuscatedTypeOf() { g_protectedValues->Remove(m_highKey, m_lowKey); }
    T Get() const
    {
        T value;
        LiveProtectedLoad(m_lowKey, m_highKey, &value);
        return value;
    }
    long Set(T value) { return LiveProtectedStore(m_lowKey, m_highKey, value); }
    void SetBits(T value) { LiveProtectedStore(m_lowKey, m_highKey, *(const unsigned*)&value); }
};
}
template <class T>
class Obfuscated
{
public:
    Obfuscated() { m_isInLive = true; }
    __forceinline T Get() const
    {
        if (m_isInLive)
        {
            T value;
            LiveProtectedLoad(m_live.m_lowKey, m_live.m_highKey, &value);
            return value;
        }
        return GetValue(Mix(m_mixed, m_key));
    }
    __forceinline T GetKeyFirst() const
    {
        if (m_isInLive)
        {
            T value;
            LiveProtectedLoad(m_live.m_lowKey, m_live.m_highKey, &value);
            return value;
        }
        return GetValue(Mix(m_key, m_mixed));
    }
    __forceinline void Set(T value)
    {
        if (m_isInLive)
        {
            LiveProtectedStore(m_live.m_lowKey, m_live.m_highKey, GetBits(value));
            return;
        }
        m_mixed = Mix(GetBits(value), m_key);
    }
    void SetKey(unsigned key)
    {
        T value = Get();
        m_key = key;
        m_isInLive = false;
        m_mixed = Mix(GetBits(value), key);
    }
private:
    static __forceinline unsigned GetBits(T value)
    {
        union
        {
            T        value;
            unsigned bits;
        } both;
        both.value = value;
        return both.bits;
    }
    static __forceinline T GetValue(unsigned bits)
    {
        union
        {
            T        value;
            unsigned bits;
        } both;
        both.bits = bits;
        return both.value;
    }
    static __forceinline unsigned Mix(unsigned a, unsigned b) { return (~b & a) | (~a & b); }
    unsigned                    m_key;
    bool                        m_isInLive;
    Generic::ObfuscatedTypeOf<T> m_live;
    unsigned                    m_mixed;
};
namespace Elemental
{
}
namespace Havok { class World; }
namespace Elemental
{
}
namespace sr
{
class Biped;
class HUDElement;
class MagicModel;
class MagicNetwork;
class Object;
class MagicListeners : public std::vector<MagicNetwork*, HeapAllocator<MagicNetwork*> >
{
public:
    struct Range
    {
        struct Place
        {
            Place() : m_entry(0) {}
            Place& operator=(MagicNetwork** entry) { m_entry = entry; return *this; }
            operator MagicNetwork**() const { return m_entry; }
            MagicNetwork** m_entry;
        };
        Range(MagicListeners* list)
        {
            m_list = list;
            m_first = list->_Myfirst;
            m_last = list->_Mylast;
        }
        MagicListeners* m_list;
        Place           m_first;
        Place           m_last;
    };
    MagicListeners() : m_unknown10(0), m_unknown14(0) {}
    __declspec(noinline) Range GetRange() { return Range(this); }
private:
    int m_unknown10;
    int m_unknown14;
};
class Magic : public Equipment
{
public:
    enum State
    {
        kCasting    = 0,
        kCast       = 1,
        kThrown     = 2,
        kActive     = 4,
        kRecharging = 5,
        kReady      = 6
    };
    enum Usability { kCanUse = 0, kTooMuchHeldBack = 1, kNoEssence = 2, kIsRecharging = 3, kInUse = 4 };
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);
    Magic(ClassData* classData);
    virtual ~Magic();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Vf15(int unknown) {}
    virtual bool IsLasting() { return false; }
    virtual void Update(float deltaTime);
    virtual void ActPending();
    virtual void Stop();
    virtual void Vf1A();
    virtual void Vf1B();
    virtual void Use(const Vec3& target);
    virtual void Finish();
    virtual bool Cancel();
    virtual void TakeEffect(bool isAttached);
    virtual void PlayCastAnimation(Biped* owner, int animation1, int animation2, float time);
    virtual void PlayCastEffect(bool isAttached);
    virtual void PlayActiveEffect(bool isAttached);
    virtual void PlayFailedEffect(bool isAttached);
    virtual void PlayEndEffect(bool isAttached);
    virtual void StartLastingEffect1();
    virtual void StopLastingEffect1();
    virtual void StartLastingEffect2();
    virtual void StopLastingEffect2();
    virtual void StartLasting()
    {
        if (!m_isLasting)
        {
            m_isLasting = true;
            m_lastingPause1 = 0.0f;
            m_lastingPause2 = 0.0f;
        }
    }
    virtual void StopLasting()
    {
        if (m_isLasting)
        {
            m_isLasting = false;
            m_lastingPause1 = 0.0f;
            m_lastingPause2 = 0.0f;
        }
    }
    virtual void OnObjectDead(Object* object);
    virtual void OnObjectRemoved(Object* object);
    virtual void PlayObjectGoneEffect();
    virtual void ActAt(const Vec3* place, const Vec3* up, bool isForced, Havok::World* world);
    virtual void ActNow(const Vec3* place, const Vec3* up);
    virtual void FireAlong(const Vec3* from, const Vec3* to);
    virtual void AimAt(const Vec3* target);
    virtual void FireProjectile(const ResourceId& model, const Matrix4x3* place);
    virtual void AddObject(Object* object) {}
    virtual void ForgetObject(Object* object) {}
    virtual int CollectObjects(ObjectList<Object>* objects) { return 0; }
    virtual void SetObjects(ObjectList<Object>& objects);
    virtual void CreateObject(const Vec3* place, const Angles* angles, Object* target, int group) {}
    virtual void RemoveObject(Object* object) {}
    virtual void StartCastFromNetwork();
    virtual void TakeRunningCostFromNetwork();
    virtual void FinishFromNetwork(bool isCostReturned);
    virtual bool ChangeDrawing(Elemental::Snapshot* snapshot, Elemental::Element* element, Elemental::ParameterScope* scope,
                               Elemental::ParameterScope** replacement, int* number) { return false; }
    void SetOwner(Biped* owner);
    const ObjectHandle<Biped>& GetOwner() const { return m_owner; }
    int GetState() const { return m_state; }
    const wchar_t* GetDisplayName();
    float GetCastProgress();
    float GetRechargeProgress();
    void SetRechargeProgress(float progress);
    float GetEssenceCost();
    int GetUsability();
    static Adept::ComponentClassData* s_class;
protected:
    bool CastRayForPlace(const Vec3& from, const Vec3& to, unsigned short layer, unsigned short group, Vec3* point, Vec3* normal,
                         bool* isObject);
    MagicModel* GetModel() const { return ((const NodeReference<MagicModel>&)m_model).Get(); }
    MagicModel* GetModelByCall() const { return ((const NodeReference<MagicModel>&)m_model).GetByCall(); }
    void TakeCost(Biped* owner, MagicModel* model);
    void ReturnCost(Biped* owner, MagicModel* model);
    bool TakeRunningCost(Biped* owner, MagicModel* model, float deltaTime);
    void TakeQuickSlotCost(Biped* owner, MagicModel* model, float deltaTime);
    __forceinline void SetTime(float time) { m_timeLeft.SetBits(time); }
    static void EndCastAnimation(Biped* owner);
    void TellEffect(int effect);
    void TellInUse(bool isInUse);
    void TellAim(const Vec3* from, const Vec3* to);
    void TellCastStart();
    void TellRunningCost();
    void TellFinish();
    int                              m_state;
    Generic::ObfuscatedTypeOf<float> m_timeLeft;
    ObjectHandle<Biped>              m_owner;
    PixelStorm::EffectReference      m_activeEffect;
    PixelStorm::EffectReference      m_lastingEffect1;
    PixelStorm::EffectReference      m_lastingEffect2;
    float                            m_lastingPause1;
    float                            m_lastingPause2;
    IO::DynamicStream                m_newProjectile;
    Vec3                             m_target;
    Vec3                             m_place;
    Vec3                             m_up;
    ObjectHandle<HUDElement>         m_screenEffect;
    float                            m_paidTime;
    bool                             m_isCostReturned;
    bool                             m_isUsed;
    bool                             m_isLasting;
    bool                             m_hasProjectile;
    bool                             m_isPending;
    MagicListeners                   m_listeners;
};
}
struct Motion
{
    Motion() {}
    Motion(const Motion& other) throw();
    Motion& operator=(const Motion& other);
    Vec3 m_linear;
    Vec3 m_angular;
};
namespace IO
{
}
namespace FasaAnim
{
template <class T>
struct SizedArray
{
    SizedArray() : m_size(0), m_minCapacity(0) {}
    T& operator[](int i) { return m_data[i]; }
    int GetSize() const { return m_size; }
    int GetMinCapacity() const { return m_minCapacity; }
    __forceinline void Reserve(int capacity, const int& numToKeep)
    {
        if (capacity > m_minCapacity)
            m_minCapacity = capacity;
        if (capacity > m_data.GetSize())
            m_data.Resize(m_minCapacity, numToKeep);
    }
    __forceinline void SetSize(int size)
    {
        Reserve(size, m_size);
        m_size = size;
    }
    __forceinline void Resize(int size)
    {
        if (size > m_minCapacity)
            m_minCapacity = size;
        if (size > m_data.GetSize())
            m_data.Resize(m_minCapacity, m_size);
        m_size = size;
    }
    __forceinline void Append(const T& value)
    {
        int last = m_size;
        SetSize(last + 1);
        m_data[last] = value;
    }
    __forceinline void Grow(const int& capacity)
    {
        if (capacity > m_data.GetSize())
        {
            m_data.Resize(capacity);
            m_minCapacity = capacity;
        }
    }
private:
    int      m_size;
    int      m_minCapacity;
    Array<T> m_data;
};
}
namespace FasaAnim
{
class ApplyCallback;
class ChannelData;
class Rig;
struct RedirectionEntry;
struct RigPart
{
    void Set(Rig* rig, ApplyCallback* callback)
    {
        m_rig = rig;
        m_callback = callback;
    }
    ApplyCallback* m_callback;
    Rig*           m_rig;
};
typedef SizedArray<RigPart>          RigParts;
typedef SizedArray<RedirectionEntry> RedirectionEntries;
}
namespace Elemental { class Element; class Marker; }
class AimConstraint
{
public:
    static void* operator new(unsigned int size);
    AimConstraint(const SharedWString& name, const Elemental::Element* object, const Elemental::Element* target, const Vec3& place, float unknown1, float unknown2,
                  const Angles& unknown3, const Angles& unknown4, const Angles& unknown5);
    AimConstraint(const SharedWString& name, const Elemental::Marker* object, const Elemental::Element* target, const Vec3& place, float unknown1, float unknown2,
                  const Angles& unknown3, const Angles& unknown4, const Angles& unknown5);
    AimConstraint(const SharedWString& name, const Elemental::Element* object, const Elemental::Marker* target, const Vec3& place, float unknown1, float unknown2,
                  const Angles& unknown3, const Angles& unknown4, const Angles& unknown5);
    AimConstraint(const SharedWString& name, const Elemental::Marker* object, const Elemental::Marker* target, const Vec3& place, float unknown1,
                  float unknown2, const Angles& unknown3, const Angles& unknown4, const Angles& unknown5);
    bool Advance(float deltaTime);
    void End();
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }
    const SharedWString& GetName() const { return m_name; }
private:
    int           m_unknown00;
    SharedWString m_name;
    char          m_unknown08[0xa8];
};
namespace sr
{
class AttachedList : public std::vector<AimConstraint*, HeapAllocator<AimConstraint*> >
{
public:
    struct Range
    {
        Range() : m_next(0), m_end(0) {}
        Range(const Range& other) : m_list(other.m_list), m_next(other.m_next), m_end(other.m_end) {}
        const AttachedList* m_list;
        const_pointer       m_next;
        const_pointer       m_end;
    };
    __forceinline void Add(AimConstraint* const& constraint)
    {
        if (size() < capacity())
        {
            pointer last = _Mylast;
            *last = constraint;
            _Mylast = last + 1;
        }
        else
        {
            insert(end(), 1, constraint);
        }
    }
    Range GetRange() const;
};
}
class PositionTrack;
class QuatTrack;
namespace Havok
{
class CollidableModel;
class Glue;
struct Contact;
struct ContactMask;
class Collidable : public Adept::Entity
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static Adept::Entity* Create(HandlePool pool);
    static Adept::Entity* CreateAt(HandleIndex index);
    static void SaveNew(IO::Stream* stream, const Adept::EntityModel* model);
    Collidable(ClassData* classData);
    virtual ~Collidable();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors) { Adept::Entity::Save(stream, errors); }
    virtual void Release();
    virtual void Delete() { Adept::Entity::Delete(); }
    virtual void Condemn() { Adept::Entity::Condemn(); }
    virtual void Vf16();
    virtual bool IsMovable();
    virtual void SwitchOff();
    virtual void StartLoading();
    virtual void MoveTo(const Matrix4x3& transform, bool keepBody);
    virtual void Vf2C(int unknown) { Adept::Entity::Vf2C(unknown); }
    virtual Adept::Cell* EnterCell(void* unknown, Adept::Cell* cell, int options);
    virtual void ShowHitEffect(ContactMask used, const Array<Contact>& contacts);
    virtual void SetFixed(bool isFixed);
    virtual bool IsMovedByNetwork();
    virtual void MoveToWithVelocity(const Matrix4x3& transform, const Vec3& velocity, const Vec3& spin, bool keepBody);
    virtual bool ChangeHitMaterial(MaterialId& material);
    virtual void ScaleVelocity(const Vec3& factors);
    virtual void AddVelocity(const Vec3& velocity, float limit);
    virtual void AddSpin(const Vec3& spin, float limit);
    virtual void ApplyImpulse(const Vec3& impulse, bool hasLimit, float limit);
    virtual void ApplyAngularImpulse(const Vec3& impulse, bool hasLimit, float limit);
    virtual void ApplyImpulseAtPoint(const Vec3& impulse, Vec3 point, bool hasLimit, float limit);
    virtual void SetGlue(Glue* glue);
    void       GetVelocities(Vec3& velocity, Vec3& spin);
    void       ShowHitEffect(int material, float strength);
    MaterialId GetMaterial();
    int        GetPickupPriority();
    const CollidableModel* GetCollidableModel() const { return GetModelHandle().Get(); }
    const ObjectHandle<Glue>& GetGlueHandle() const { return m_glue; }
    void SetMovedByNetwork(bool value) { m_isMovedByNetwork = value; }
    void TakeGlue(const Glue* glue) { m_glue = glue; }
    static Adept::EntityClassData* s_class;
private:
    const ObjectHandle<CollidableModel>& GetModelHandle() const { return (const ObjectHandle<CollidableModel>&)m_model; }
    void SetInWorld(bool isInWorld);
    bool               m_isMovedByNetwork;
    PositionTrack*     m_position;
    QuatTrack*         m_rotation;
    int                m_numHitEffects;
    unsigned           m_hitMaterial;
    float              m_hitStrength;
    ObjectHandle<Glue> m_glue;
};
}
namespace Netlib
{
}
namespace PCNetwork
{
class RaceIdentifier;
}
namespace Netlib
{
class Nonce
{
public:
    static const unsigned __int64 kUnset = 0x8000000000000000;
    Nonce() { Clear(); }
    explicit Nonce(unsigned __int64 value) : m_value(value) {}
    explicit Nonce(bool random)
    {
        if (random)
            Randomize();
    }
    void Randomize();
    void Clear() { m_value = kUnset; }
    bool IsUnset() const { return m_value == kUnset; }
    const unsigned __int64& GetValue() const { return m_value; }
    int operator==
(const Nonce& other) const { return m_value == other.m_value; }
    int operator!=(const Nonce& other) const { return m_value != other.m_value; }
    unsigned __int64 m_value;
};
class Moniker
{
public:
    enum { kSize = 64 };
    Moniker() { m_text[0] = 0; }
    virtual void BuildText() = 0;
    const char* GetText()
    {
        if (!m_text[0])
            BuildText();
        return m_text;
    }
    void UpdateText() { BuildText(); }
    char m_text[kSize];
};
class UserIdentifier : public Nonce, public Moniker
{
public:
    UserIdentifier() {}
    explicit UserIdentifier(unsigned __int64 value)
    {
        m_value = value;
        UpdateText();
    }
    explicit UserIdentifier(bool random) : Nonce(random) {}
    explicit UserIdentifier(const Nonce& value) { m_value = value.m_value; }
    virtual void BuildText();
    void operator=(const UserIdentifier& other) { Set(&other); }
    void Set(const Nonce* value)
    {
        m_value = value->m_value;
        m_text[0] = 0;
    }
    unsigned __int64 GetNumber() const { return m_value; }
    bool HasNumber(unsigned __int64 number) const;
    void SetNumber(unsigned __int64 value)
    {
        m_value = value;
        UpdateText();
    }
    void Clear() { Nonce::Clear(); }
    int IsEqual(const Nonce* value) const { return m_value == value->m_value; }
    int operator!=(const UserIdentifier& other) const { return Nonce::operator!=((const Nonce&)*(const Nonce*)&other); }
};
struct LocalUserIndex;
struct MatchType;
class NetTime;
template <int kNumBytes> struct KeyPart;
class KeyPair;
class DyconetConnectionIdentifier;
class DyconetConnectionIndex;
class NetworkTrunkPortAddress;
}
namespace Adept
{
class PlayerIdentifier : public Netlib::Nonce, public Netlib::Moniker
{
public:
    PlayerIdentifier() {}
    virtual void BuildText();
    bool operator==(const PlayerIdentifier& other) const
    {
        const Netlib::Nonce* value = &other;
        return m_value == value->m_value;
    }
    PlayerIdentifier& CopyNumber(const PlayerIdentifier* other);
    void SetNumber(const Netlib::Nonce* value)
    {
        m_value = value->m_value;
        m_text[0] = 0;
    }
    void SetNumber(const PlayerIdentifier& other) { SetNumber(GetNonce(&other)); }
private:
    static const Netlib::Nonce* GetNonce(const PlayerIdentifier* player) { return player; }
};
}
struct DamageNote
{
    DamageNote(const DamageNote& other)
        : m_amount(other.m_amount), m_player(other.m_player), m_attacker(other.m_attacker), m_unknown5C(other.m_unknown5C),
          m_unknown5D(other.m_unknown5D), m_time(other.m_time)
    {
    }
    bool HasAttacker() const { return m_attacker.LookUp() != 0; }
    Adept::PlayerIdentifier GetPlayer() const { return m_player; }
    float                       m_amount;
    Adept::PlayerIdentifier     m_player;
    ObjectHandle<Adept::Entity> m_attacker;
    bool                        m_unknown5C;
    bool                        m_unknown5D;
    double                      m_time;
};
namespace IO
{
class __declspec(novtable) Cachable : public Node
{
public:
    Cachable(ClassData* classData);
    virtual ~Cachable();
    virtual void Load(Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(Stream* stream, ErrorList* errors);
    static void RegisterClass();
    static void UnregisterClass();
    const ResourceId& GetId() const { return m_id; }
    long RemoveUser() { return InterlockedDecrement(&m_userCount); }
    static NodeClassData* s_class;
private:
    long       m_userCount;
protected:
    ResourceId m_id;
private:
    WaitingRequests m_unknown18;
protected:
    WaitingRequests m_requests;
};
Cachable* GetCachable(const ResourceId& id, ErrorList* errors);
}
namespace FasaAnim
{
class RedirectionTable : public IO::Cachable
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);
    RedirectionTable(ClassData* classData);
    virtual ~RedirectionTable();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    short* GetList0() const { return (short*)(m_data + m_place0); }
    short* GetList1() const { return (short*)(m_data + m_place1); }
    short* GetList2() const { return (short*)(m_data + m_place2); }
    short* GetList3() const { return (short*)(m_data + m_place3); }
    const ResourceId& GetFirstRigId() const { return m_firstRigId; }
    const ResourceId& GetSecondRigId() const { return m_secondRigId; }
    static NodeClassData* s_class;
private:
    int        m_size0;
    int        m_size1;
    int        m_size2;
    int        m_size3;
    ResourceId m_firstRigId;
    ResourceId m_secondRigId;
    char*      m_data;
    int        m_dataSize;
    int        m_place0;
    int        m_place1;
    int        m_place2;
    int        m_place3;
};
}
namespace FasaAnim
{
}
namespace IO
{
}
namespace FasaAnim
{
class ApplyCallback
{
public:
    virtual void Apply(ChannelData* pose) = 0;
};
}
namespace FasaAnim
{
}
struct HitData;
namespace Adept { class JointElement; class Site; struct EntityStep; }
namespace FasaAnim { class PoseTree; struct ClipEvent; }
namespace sr
{
class ObjectAnimStateEngine;
class ObjectModel;
class Phenomena;
class srPlayer;
class Tech;
class ObjectApplyCallback : public FasaAnim::ApplyCallback
{
public:
    ObjectApplyCallback(Object* object) : m_object(object) {}
    virtual void Apply(FasaAnim::ChannelData* pose);
private:
    Object* m_object;
};
class Object : public Havok::Collidable
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static Adept::Entity* Create(HandlePool pool);
    static Adept::Entity* CreateAt(HandleIndex index);
    static void SaveNew(IO::Stream* stream, const Adept::EntityModel* model);
    Object(ClassData* classData);
    virtual ~Object();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Activate(ErrorList* errors);
    virtual const SharedWString* GetName() { return &m_name; }
    virtual int  Vf09() { return (int)&m_unknown32C; }
    virtual void Vf0A(int name);
    virtual void Vf0B(int unknown);
    virtual void Delete();
    virtual void Condemn();
    virtual bool Vf17(int action, int unknown2);
    virtual void SwitchOff();
    virtual void StartLoading();
    virtual void Vf1D();
    virtual void MoveTo(const Matrix4x3& transform, bool keepBody);
    virtual void Vf2A();
    virtual void Vf2C(int step);
    virtual Adept::Cell* EnterCell(void* step, Adept::Cell* cell, int options);
    virtual Adept::Cell* ApplyPlacementMarks(Adept::Cell* cell, int options);
    virtual bool Vf2F(int model);
    virtual int  SetState(int state, int unknown);
    virtual void SetTeam(const TeamId& team);
    virtual void RequestTeam(const TeamId& team);
    virtual void SetFixed(bool isFixed);
    virtual void MoveToWithVelocity(const Matrix4x3& transform, const Vec3& velocity, const Vec3& spin, bool keepBody);
    virtual void SetGlue(Havok::Glue* glue);
    virtual void UpdateLife(const Adept::EntityStep* step);
    virtual void Vf59(const Adept::EntityStep* step);
    virtual void AddToSounds();
    virtual void RemoveFromSounds();
    virtual void UpdateMovementSound(float deltaTime);
    virtual void SetModelColor(const Vec4& color);
    virtual void UpdateColorByHealth();
    virtual void InitParts(ErrorList* errors);
    virtual int  FindPartByName(const SharedString& name);
    virtual void ToggleMarkedPart(const SharedWString& name, bool unknown1, bool unknown2);
    virtual void Pause();
    virtual void OnAnimationFinished(const ObjectModel* model);
    virtual void ForwardToAnimationStates(int value);
    virtual bool LoadAnimation(const ResourceId& id, const void* line);
    virtual bool PlayAnimation(const ResourceId& id, const void* clip, float startTime, float endTime, int numBlendFrames, bool isLoop,
                               bool isForced, bool unknown8, bool unknown9, bool unknown10, bool unknown11);
    virtual void NotifyAnimationStates();
    virtual bool IsAnimationOver();
    virtual ObjectAnimStateEngine* GetAnimationStates();
    virtual Node* FindMarker(const SharedString& name);
    virtual Node* FindJoint(const SharedString& name);
    virtual void FindJointOrMarker(SharedString name, ObjectHandleBase* joint, ObjectHandleBase* marker);
    virtual void HandleAnimationEvent(const FasaAnim::ClipEvent& event);
    virtual void SetLastingEffect(ResourceId effect, ResourceId phenomena, unsigned number);
    virtual bool TakeHit(const Adept::ComponentModel* source, const HitData* hit);
    virtual void Vf70(const Adept::ComponentModel*, const HitData*) {}
    virtual bool Heal(const ObjectModel* model, HitData* hit);
    virtual void SetHealth(float health);
    virtual void Kill();
    virtual void Vf74(const Vec3& direction, float unknown);
    virtual void Die(int unknown);
    virtual void OnDestroyed();
    virtual float Vf77(const ObjectModel* model);
    virtual void NotifyMakerDead();
    virtual void NotifyMakerRemoved();
    virtual bool Vf7A(const ObjectModel*) { return false; }
    virtual bool Vf7B(const ObjectModel*) { return false; }
    virtual float Vf7C() { return 0.0f; }
    virtual float GetNormalHealth();
    virtual float Vf7E() { return 1.0f; }
    virtual float Vf7F() { return 0.0f; }
    virtual float Vf80() { return 1.0f; }
    virtual float Vf81() { return 0.0f; }
    virtual void Vf82(float) {}
    virtual void UpdateLowHealthEffect();
    virtual float GetEssence() { return 0.0f; }
    virtual float GetFullEssence() { return 0.0f; }
    virtual void SetOwnerFromTech(Biped* owner, Tech* tech);
    virtual void SetOwnerFromMagic(Biped* owner, Magic* magic);
    virtual void OnHealthChange(HitData* hit, float change) {}
    virtual void Vf89(int, int, int) {}
    virtual void Vf8A() {}
    float GetHealth();
    void  StoreHealth(float health);
    float GetFullHealth();
    void  SetFullHealth(float health);
    bool  IsDead(const ObjectModel* model);
    bool  IsAlive(const ObjectModel* model);
    void  RemoveAfter(float seconds);
    void  KillAfter(float seconds);
    int GetGroup() const { return m_group; }
    void  RequestGroup(int group);
    int   FindBone(int name);
    bool  PickRandomJoint(Adept::JointElement** joint, int* index, Vec3* position);
    void  StopLastingEffect();
    void  ForgetOwner();
    const double& GetTimeOfCreation() const { return m_timeOfCreation; }
    void  ApplyPose(FasaAnim::ChannelData* pose);
    MaterialId GetGroundMaterial();
    void  SetAnimationState(int state);
    void  StartFirstEffect();
    void  UpdateDeadEffect(const ObjectModel* model);
    void  DecayDamageNotes(float deltaTime);
    void  KeepTransform(const Matrix4x3* transform);
    void  UpdatePhenomena(const Adept::EntityStep* step);
    void  AddAttached(AimConstraint* constraint);
    AimConstraint* FindAttachedByName(const SharedWString& name);
    DamageNote* AddDamage(const HitData* hit);
    ObjectAnimStateEngine* LoadAnimationStates(ResourceId id, ErrorList* errors);
    void  UpdateAttached(float deltaTime);
    void  CreditDamage(DamageNote* last, int unknown);
    void Follow(const Elemental::Element* joint, const Node* marker, bool unknown)
    {
        m_followedJoint = joint;
        m_followedMarker = marker;
        m_unknown332 = unknown;
    }
    void SetFollowedMarker(const Node* marker) { m_followedMarker = marker; }
    void SetUnknown333(bool value) { m_unknown333 = value; }
    void SetUnknown349(bool value) { m_unknown349 = value; }
    void SetUnknown348(bool value) { m_unknown348 = value; }
    ObjectHandle<Biped>& GetOwnerBiped() { return m_owner; }
    const ObjectHandle<srPlayer>& GetOwnerPlayer() const { return m_ownerPlayer; }
    bool HasLastingEffect() const { return m_hasLastingEffect; }
    ObjectModel* GetModel() const { return (ObjectModel*)m_model.Get(); }
    ObjectModel* GetObjectModel() const { return ((const ObjectHandle<ObjectModel>&)m_model).Get(); }
    ObjectModel* GetModelByCall() const { return (ObjectModel*)m_model.GetByCall(); }
    int GetNumJoints() const { return m_joints.GetSize(); }
    Adept::JointElement* GetJoint(int i) const { return m_joints[i]; }
    ObjectModel* LookUpModel() const { return ((const ObjectHandle<ObjectModel>&)m_model).LookUp(); }
    static Adept::EntityClassData* s_class;
    enum { kStatePaused = 4 };
    enum { kEventRefreshEffect = 1, kEventStopEffect = 2, kEventSetValue = 3, kEventEffectAtJoint = 4, kEventEffectAtMarker = 5 };
protected:
    friend class OrderFormObject;
    typedef std::list<DamageNote, HeapAllocator<DamageNote> > DamageNotes;
    Vec3 GetSoundVelocity(const Vec3& position, float deltaTime);
    void SwitchRootMovement(bool isOn);
    float                       m_timeLeft;
    ObjectList<Phenomena>       m_phenomena;
    PixelStorm::EffectReference m_deadEffect;
    Vec3                        m_lastSoundPosition;
    AttachedList                m_attached;
    ObjectHandle<Node>          m_unknownE4;
    ObjectHandle<Node>          m_unknownE8;
    Vec4                        m_color;
    ObjectHandle<Elemental::Element> m_followedJoint;
    ObjectHandle<Node>          m_followedMarker;
    ObjectHandle<Adept::Site>   m_holdMarker;
    Matrix4x3                   m_holdPlace;
    Array<bool>                 m_markedJoints;
    Array<bool>                 m_markedMarkers;
    Array<SharedString>         m_jointNames;
    Array<Adept::JointElement*> m_joints;
    Array<Adept::Site*>         m_markers;
    Array<Node*>                m_unknown168;
    int                         m_rootJoint;
    Angles                      m_rootAngles;
    Vec3                        m_rootMovement;
    Matrix4x3                   m_lastTransform;
    Matrix4x3                   m_toRootJoint;
    Matrix4x3                   m_unknown1F0;
    Vec3                        m_unknown220;
    Vec3                        m_unknown22C;
    ObjectHandle<ObjectAnimStateEngine> m_animationStates;
    FasaAnim::PoseTree*         m_poses;
    Array<NodeReference<FasaAnim::RedirectionTable> > m_redirectionTables;
    FasaAnim::RedirectionEntries m_redirections;
    FasaAnim::RigParts          m_rigParts;
    FasaAnim::SizedArray<ObjectHandle<FasaAnim::Rig> > m_usedRigs;
    ObjectApplyCallback         m_applyCallback;
    int                         m_stateBeforePause;
    Obfuscated<float>           m_health;
    Obfuscated<float>           m_fullHealth;
    DamageNotes                 m_damageNotes;
    Vec3                        m_unknown2C0;
    float                       m_unknown2CC;
    int                         m_unknown2D0;
    int                         m_unknown2D4;
    bool                        m_hasLastingEffect;
    ObjectHandle<Phenomena>     m_lastingPhenomena;
    ResourceId                  m_lastingEffect;
    ResourceId                  m_lastingPhenomenaModel;
    unsigned                    m_lastingEffectNumber;
    double                      m_timeOfDeath;
    double                      m_timeOfCreation;
    PixelStorm::EffectReference m_lowHealthEffect;
    ObjectHandle<Biped>         m_owner;
    ObjectHandle<Magic>         m_makerMagic;
    ObjectHandle<Tech>          m_makerTech;
    ObjectHandle<srPlayer>      m_ownerPlayer;
    int                         m_group;
    SharedWString               m_name;
    SharedWString               m_unknown32C;
    bool                        m_unknown330;
    bool                        m_unknown331;
    bool                        m_unknown332;
    bool                        m_unknown333;
    bool                        m_hasRootMovement;
    bool                        m_isAnimated;
    bool                        m_unknown336;
    bool                        m_unknown337;
    bool                        m_unknown338;
    bool                        m_unknown339;
    float                       m_maxSpeed;
    bool                        m_isRemovedLater;
    bool                        m_isKilledLater;
    bool                        m_hasActivePhenomena;
    bool                        m_unknown343;
    bool                        m_isActing;
    bool                        m_hasStartedFirstEffect;
    bool                        m_hasSoundPosition;
    bool                        m_isFixedLater;
    bool                        m_unknown348;
    bool                        m_unknown349;
    bool                        m_movesByAnimation;
};
}
namespace sr
{
class ProjectileModel;
struct ProjectileSide
{
    ProjectileSide() : m_value(3) {}
    int m_value;
};
class Projectile : public Object
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static Adept::Entity* Create(HandlePool pool);
    static Adept::Entity* CreateAt(HandleIndex index);
    Projectile(ClassData* classData);
    virtual ~Projectile();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Shutdown();
    virtual void Restart();
    virtual bool Vf06();
    virtual void Condemn();
    virtual bool IsMovable();
    virtual void SwitchOff();
    virtual void StartLoading();
    virtual void Vf1D();
    virtual bool IsReady();
    virtual void MoveTo(const Matrix4x3& transform, bool keepBody);
    virtual void Vf2C(int step);
    virtual Adept::Cell* EnterCell(void* step, Adept::Cell* cell, int options);
    virtual Adept::Cell* ApplyPlacementMarks(Adept::Cell* cell, int options);
    virtual const Vec3& GetVelocity();
    virtual const Vec3& GetSpin();
    virtual const Vec3& Vf46();
    virtual const Vec3& Vf47();
    virtual void ShowHitEffect(Havok::ContactMask used, const Array<Havok::Contact>& contacts);
    virtual void MoveToWithVelocity(const Matrix4x3& transform, const Vec3& velocity, const Vec3& spin, bool keepBody);
    virtual void ApplyImpulse(const Vec3& impulse, bool hasLimit, float limit);
    virtual void ApplyAngularImpulse(const Vec3& impulse, bool hasLimit, float limit);
    virtual void ApplyImpulseAtPoint(const Vec3& impulse, Vec3 point, bool hasLimit, float limit);
    virtual bool TakeHit(const Adept::ComponentModel* source, const HitData* hit);
    virtual int  Vf8B();
    void StopEffect();
    void Reset();
    void SetTarget(const Biped* target, int bone, const Vec3& offset);
    void SetTargetObject(const Havok::Collidable* target, const Vec3& offset);
    void SetTargetPlace(const Vec3& place);
    unsigned char IsShared() const;
    void GoOffAfter(float seconds);
    void EndAfter(float seconds);
    void SetShooter(const Adept::Entity* shooter);
    void SetViewMode(int mode);
    void SetCarried(const Magic* magic)
    {
        m_canGoOff = true;
        if (magic)
            m_carried = ObjectHandle<Magic>(*magic);
        else
            m_carried = ObjectHandle<Magic>();
    }
    void SetUnknown3E0(float value)
    {
        m_hasUnknown3E0 = true;
        m_unknown3E0 = value;
    }
    void SetUnknown3E9(bool value) { m_unknown3E9 = value; }
    void SetUnknown3CC(bool value) { m_unknown3CC = value; }
    void SetUnknown3CD(bool value) { m_unknown3CD = value; }
    void SetStrength(float strength) { m_strength = strength; }
    void SetGroup(int group) { m_group = group; }
    void SetSide(ProjectileSide side)
    {
        m_isStuck = true;
        m_side = side;
    }
    void SetUnknown440(const Adept::Entity* object);
    void SetEffectValues(float x, float y, float z);
    Vec3 GetTargetPlace(int* bone);
    Vec3 GetTargetDirection(const Matrix4x3& place);
    Havok::Collidable* GetStuckTo();
    void GoOff(const Vec3* place, const Vec3* up, bool isForced, Havok::World* world);
    void End(const Matrix4x3& place, bool withFirstEffect);
    void UpdateFilter();
    void SetHolder(Biped* holder, int unknown);
    bool IsHeld();
    bool Arm(bool isForced);
    bool GetSetting3FC();
    bool CanBePickedUp();
    void GoOffNow(bool isForced, MaterialId material);
    void FollowHolder();
    void StartFlight(const Node* weapon, const Biped* shooter, int mode);
    void SetPhenomenaGroup(unsigned short group);
    const ObjectHandle<Adept::Entity>& GetShooter() const { return m_shooter; }
    static Adept::EntityClassData* s_class;
private:
    friend class Magic;
    friend class Teleport;
    friend class TreeOfLife;
    static bool PlaceProjectile(Adept::OrderForm* order, Node* object, void* context);
    const ObjectHandle<ProjectileModel>& GetProjectileModel() const { return (const ObjectHandle<ProjectileModel>&)m_model; }
    bool                        m_hasEnded;
    Motion                      m_motion;
    Motion                      m_worldMotion;
    bool                        m_hasShooter;
    bool                        m_unknown385;
    bool                        m_canGoOff;
    Motion                      m_unknown388;
    Vec3                        m_unknown3A0;
    Vec3                        m_unknown3AC;
    ObjectHandle<Object>        m_weapon;
    ObjectHandle<Adept::Entity> m_shooter;
    PixelStorm::EffectReference m_effect;
    bool                        m_unknown3CC;
    bool                        m_unknown3CD;
    bool                        m_hasUnknown3E0;
    bool                        m_unknown3CF;
    float                       m_strength;
    ObjectHandle<Magic>         m_carried;
    MaterialId                  m_hitMaterial;
    float                       m_unknown3DC;
    float                       m_unknown3E0;
    int                         m_unknown3E4;
    bool                        m_unknown3E8;
    bool                        m_unknown3E9;
    bool                        m_isArmed;
    bool                        m_isEnding;
    bool                        m_isGoingOff;
    float                       m_timeToEnd;
    float                       m_timeToGoOff;
    float                       m_unknown3F8;
    bool                        m_unknown3FC;
    int                         m_unknown400;
    int                         m_unknown404[6];
    float                       m_timeArmed;
    float                       m_unknown420;
    bool                        m_unknown424;
    unsigned char               m_unknown425;
    bool                        m_hasTarget;
    bool                        m_hasTargetObject;
    ObjectHandle<Biped>         m_target;
    ObjectHandle<Havok::Collidable> m_targetObject;
    Vec3                        m_targetOffset;
    ProjectileSide              m_side;
    ObjectHandle<Adept::Entity> m_unknown440;
    bool                        m_hasTargetPlace;
    bool                        m_isStuck;
    unsigned char               m_targetBone;
    bool                        m_isFilterOld;
    int                         m_viewMode;
    ObjectHandle<Biped>         m_holder;
    int                         m_group;
    bool                        m_unknown454;
};
}
#include <map>
template <class K, class V>
class LookupMap : public std::map<K, V, std::less<K>, HeapAllocator<std::pair<const K, V> > >
{
public:
    typedef std::map<K, V, std::less<K>, HeapAllocator<std::pair<const K, V> > > Map;
    class Result
    {
    public:
        Result() { m_map = 0; }
        Result(Map* map, const K& key)
        {
            m_map = map;
            m_position = map->find(key);
            m_end = map->end();
        }
        Result(Map* map)
        {
            m_map = map;
            m_position = map->begin();
            m_end = map->end();
        }
        ~Result() {}
        Result& operator=(const Result& other)
        {
            Map* map = m_map = other.m_map;
            if (map)
            {
                m_position = other.m_position;
                m_end = map->end();
            }
            return *this;
        }
        bool IsFound() const { return m_map && m_position != m_map->end(); }
        const K& GetKey() const { return m_position->first; }
        V& GetValue() const { return m_position->second; }
        bool GetValue(V& value) const
        {
            if (!m_map || m_position == m_map->end())
                return false;
            value = m_position->second;
            return true;
        }
        bool IsAtEnd() const { return m_position == m_end; }
        void Next() { ++m_position; }
    private:
        Map*                   m_map;
        typename Map::iterator m_position;
        typename Map::iterator m_end;
    };
    class Iterator
    {
    public:
        Iterator(Map* map, const K& key)
        {
            m_map = map;
            m_position = map->find(key);
        }
        bool IsAtEnd() const { return m_position == m_map->end(); }
        Iterator(Map* map)
        {
            m_map = map;
            m_position = map->begin();
        }
        V& GetValue() const { return m_position->second; }
        Iterator& Next()
        {
            ++m_position;
            return *this;
        }
        void Erase() { m_position = m_map->erase(m_position); }
        Map*                   m_map;
        typename Map::iterator m_position;
    };
    LookupMap() : m_unknown0C(0), m_unknown10(0) {}
    class ConstResult
    {
    public:
        ConstResult(const Map* map, const K& key)
        {
            m_map = map;
            m_position = map->find(key);
            m_end = map->end();
        }
        ~ConstResult() {}
        const V& GetValue() const { return m_position->second; }
        bool IsAtEnd() const { return m_position == m_end; }
    private:
        const Map*                   m_map;
        typename Map::const_iterator m_position;
        typename Map::const_iterator m_end;
    };
    Result Find(const K& key) { return Result(this, key); }
    Result GetAll() { return Result(this); }
    ConstResult Find(const K& key) const { return ConstResult(this, key); }
    bool Contains(const K& key) const
    {
        ConstResult found = Find(key);
        return !found.IsAtEnd();
    }
    bool Has(K key) const
    {
        ConstResult found = Find(key);
        return !found.IsAtEnd();
    }
    template <class O>
    O* LookUpObject(K key) const
    {
        ConstResult found = Find(key);
        return !found.IsAtEnd() ? found.GetValue().Get() : 0;
    }
    void Set(const K& key, const V& value) { (*this)[key] = value; }
    void Remove(Iterator& position) { position.Erase(); }
    void Remove(const K& key)
    {
        Iterator position(this, key);
        if (!position.IsAtEnd())
            position.Erase();
    }
private:
    int m_unknown0C;
    int m_unknown10;
};
class SampleHistory
{
public:
    SampleHistory(int count, float value);
    ~SampleHistory() {}
    void Add(const float& value)
    {
        int next = m_next;
        m_values[next] = value;
        next++;
        m_next = next == m_values.GetSize() ? 0 : next;
    }
    float GetSum(float start) const;
    float GetAverage() const { return GetSum(0.0f) / m_values.GetSizeReference(); }
private:
    Array<float> m_values;
    Array<float> m_unknown08;
    int          m_next;
};
namespace sr
{
class Ammo;
class BipedModel;
class WeaponModel;
struct WeaponUse;
class AmmoReference : public Adept::OrderReceipt
{
public:
    ~AmmoReference()
    {
        if (m_isWaiting)
        {
            m_isWaiting = false;
            if (m_order)
            {
                m_order->Cancel();
                m_order = 0;
            }
        }
        else if (PixelStorm::Event* object = ((const ObjectHandle<PixelStorm::Event>&)m_object).Get())
        {
            object->Release();
            m_object = 0;
        }
    }
    Ammo* Get() const;
    Ammo* Find() const;
    const ObjectHandle<Ammo>& GetHandle() const { return (const ObjectHandle<Ammo>&)m_object; }
};
class WeaponUpdate
{
public:
    void AddUse(const WeaponUse& use);
    void ClearUses();
};
class WeaponUpdates
{
public:
    typedef std::vector<WeaponUpdate*, HeapAllocator<WeaponUpdate*> > Items;
    struct Range
    {
        Range(WeaponUpdates* list)
        {
            m_current = 0;
            m_end = 0;
            m_list = list;
            m_current = list->m_items.begin();
            m_end = list->m_items.end();
        }
        WeaponUpdates*  m_list;
        Items::iterator m_current;
        Items::iterator m_end;
    };
    WeaponUpdates() : m_unknown10(0), m_unknown14(0) {}
    void Reserve(int count) { m_items.reserve(count); }
    Range GetAll();
private:
    Items m_items;
    int   m_unknown10;
    int   m_unknown14;
};
class Weapon : public Object
{
    friend class HUDReticle;
public:
    typedef LookupMap<unsigned, int> StruckObjects;
    typedef LookupMap<int, int>      StruckBodies;
    struct ProjectileValues
    {
        ProjectileValues() : m_low(0.0f), m_high(0.0f) {}
        float m_low;
        float m_high;
    };
    enum
    {
        kStateIdle        = 2,
        kStateReadyToFire = 5,
        kStateFiring      = 6,
        kStateReloading   = 7,
        kStateUnknown8    = 8
    };
    enum CarryMode
    {
        kInHands      = 1,
        kInHandsOther = 2,
        kHidden       = 3,
        kOnBody       = 4
    };
    static void RegisterClass();
    static void UnregisterClass();
    static Adept::Entity* Create(HandlePool pool);
    static Adept::Entity* CreateAt(HandleIndex index);
    Weapon(ClassData* classData);
    virtual ~Weapon();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Activate(ErrorList* errors);
    virtual void Delete();
    virtual void Condemn();
    virtual bool Vf17(int action, int unknown2);
    virtual bool IsMovable();
    virtual void Vf1D();
    virtual void Vf20();
    virtual void SetTransform(const Matrix4x3& transform);
    virtual Adept::Cell* FindSector(Adept::Cell* otherwise);
    virtual void Vf2C(int step);
    virtual Adept::Cell* EnterCell(void* step, Adept::Cell* cell, int options);
    virtual Adept::Cell* ApplyPlacementMarks(Adept::Cell* cell, int options);
    virtual int  SetState(int state, int unknown);
    virtual void SetGlue(Havok::Glue* glue);
    virtual void SetModelColor(const Vec4& color);
    virtual Node* FindMarker(const SharedString& name);
    virtual Node* FindJoint(const SharedString& name);
    virtual Node* FindOutsideMarker(const SharedString& name);
    virtual Node* FindOutsideJoint(const SharedString& name);
    void SetHolder(Biped* biped);
    bool IsCarried();
    void SetCarryMode(int mode, bool isForced);
    void SetCarryModeLater(int mode);
    void ApplyCarryMode();
    void SetUnknown40C();
    void PlaceWithHolder(Biped* biped, BipedModel* model, WeaponModel* weapon);
    int GetBodyBone(int unknown, const BipedModel* model, const WeaponModel* weapon);
    void UpdateGlue();
    void SetActive(bool isActive);
    void PutAway();
    const ObjectHandle<Adept::Site>& GetMuzzle() const { return m_carryMode == kInHandsOther ? m_otherMuzzle : m_muzzle; }
    const ObjectHandle<Adept::Site>& GetMarker364() const { return m_carryMode == kInHandsOther ? m_otherMarker388 : m_marker364; }
    const ObjectHandle<Adept::Site>& GetLeftGrip() const { return m_carryMode == kInHandsOther ? m_otherLeftGrip : m_leftGrip; }
    const ObjectHandle<Adept::Site>& GetRightGrip() const { return m_carryMode == kInHandsOther ? m_otherRightGrip : m_rightGrip; }
    const ObjectHandle<Adept::Site>& GetInsideMuzzle() const { return m_insideMuzzle; }
    const ObjectHandle<Adept::Site>& GetInsideMarker378() const { return m_insideMarker378; }
    const Vec4& GetModelColor();
    void CopyPosesToModels();
    void MoveEffects(PixelStorm::Event* effect);
    void OnInsideAnimationEvent(const FasaAnim::ClipEvent& event);
    void OnOutsideAnimationEvent(const FasaAnim::ClipEvent& event);
    const wchar_t* GetDisplayName();
    float GetFieldOfView();
    int   GetKind();
    int   GetMoveSpeedSetting();
    bool  CanStrike();
    bool  GetUnknown347();
    bool  UsesAmmo();
    bool  CannotShoot();
    void  LoadProjectileValues();
    ProjectileValues GetProjectileValues();
    void SetRoundsInClip(int rounds, Ammo* ammo);
    void SetReserve(int rounds, Ammo* ammo);
    bool IsAmmoFull(Ammo* ammo);
    void SetUnlimitedReserve(bool isUnlimited);
    bool AddClip();
    bool AddAmmo(int rounds, bool tellsPlayer);
    bool CanTakeAmmo();
    float GetSteadiness() const { return m_steadiness.Get(); }
    int  GetMaxReserve();
    int  GetClipSize();
    int  GetTotalRounds();
    int  GetRoundsInClip();
    int  GetRoundsPerReload();
    int  GetReserve();
    void TakeAllAmmo();
    void NoteTime();
    bool HasReserveAfterSecond();
    bool NeedsReload();
    bool CanReload();
    bool IsClipFull();
    bool StartReload();
    void FinishReloadStep(const WeaponModel* model);
    void FinishReload();
    void StopReload();
    void CancelReload();
    void SetHoldTimer(float time);
    bool IsReloading();
    void AddSteadiness(float change);
    void AddJumpSpread();
    void InterpolateSpread(const float& steadiness, FloatRange& x, FloatRange& y);
    void GetSpread(FloatRange& x, FloatRange& y);
    void GetCrosshairSize(FloatRange& x, FloatRange& y);
    void GetWorstSpread(FloatRange& x, FloatRange& y);
    void AddPelletOffset(Vec3& direction);
    void AddSpread(const FloatRange& x, const FloatRange& y, Vec3& direction);
    bool IsActive() const;
    void SetCrouching(bool isCrouching);
    void SetHeading(float angle, bool isTurning);
    void SetZoom(int zoom);
    int  GetZoom() const;
    HUDElement* GetHudElement();
    bool CastRay(const Vec3& from, const Vec3& direction, unsigned short group, Vec3* place, Adept::Entity** object, int layer, float length,
                        MaterialId* material, unsigned char* bone);
    bool IsAimedAtFriend(Biped* biped);
    bool Aim(WeaponUse* use);
    void CountDownShotTimer(float time);
    void ResetPellets();
    bool UpdateTrigger();
    void FireShell(WeaponUse* use);
    bool Fire(WeaponUse* use);
    void EndFireEffect(bool atOnce);
    bool HasFireEffect();
    void SetSpinning(bool isSpinning);
    void StopSpinning();
    void ResetSpin();
    bool IsSpinning() const;
    bool IsShooting();
    bool IsFiring();
    void AllowStrike();
    bool TryStartStrike();
    void StartStrike(int strike);
    void UpdateStrike(int strike, Node* marker, bool isInside);
    bool FillStrikeUse(WeaponUse& use, Biped* target, int strike);
    void ShowStrike(const WeaponUse* use);
    Biped* FindStrikeTarget();
    void ReportUse(const WeaponUse& use);
    void SendUse(const WeaponUse& use, int unknown);
    void ClearUses();
    void UseFromMessage(const WeaponUse* use);
    const ObjectHandle<Biped>& GetHolder() const { return m_holder; }
    const ResourceId& GetModelId() const { return m_modelId; }
    const AmmoReference& GetAmmoReference() const { return m_ammo; }
    bool CanBePickedUp() const { return m_unknown428; }
    static Adept::EntityClassData* s_class;
private:
    friend class srAIEntity;
    WeaponModel* GetWeaponModel() const { return GetModelHandle().LookUp(); }
    WeaponModel* GetWeaponModelByCall() const { return GetModelHandle().Get(); }
    const ObjectHandle<WeaponModel>& GetModelHandle() const { return (const ObjectHandle<WeaponModel>&)m_model; }
    __forceinline bool IsFiringNow() const { return m_state == kStateReadyToFire || m_state == kStateFiring || (m_state == kStateIdle && m_isShooting); }
    __forceinline void CountDown(float time)
    {
        if (m_countsShotTimer)
        {
            m_countsShotTimer = false;
            if (m_timeToShot != 0.0f)
            {
                m_timeToShot -= m_timeLeftOver + time;
                if (m_timeToShot < 0.0f)
                {
                    m_timeLeftOver = -m_timeToShot;
                    m_timeToShot = 0.0f;
                }
                else
                    m_timeLeftOver = 0.0f;
            }
        }
    }
    void CopyPoseToModel(const ObjectHandle<Adept::RootJointElement>& model, const Array<Matrix4x3>& placements);
    void ShowCarryMode(int mode, bool isForced);
    __forceinline void ClearShooting()
    {
        m_isShooting = false;
        m_isTriggerPulled = false;
        m_numShotsNow = 0;
        m_charge = 0.0f;
        m_spinUpTime = 0.0f;
        m_spinDownTime = 0.0f;
    }
    void TellAmmo(int rounds, WeaponModel* model);
    void PlaceInsideModel(Biped* biped);
    void PlaceInHands(Biped* biped);
    void PlaceOnBody(Biped* biped, BipedModel* model, WeaponModel* weapon);
    __forceinline PixelStorm::Event* GetFireEffect() const { return m_fireEffect.GetHandle().LookUp(); }
    __forceinline Ammo* GetAmmo() const { return m_ammo.GetHandle().LookUp(); }
    SharedWString              m_holderName;
    bool                       m_isFromSavedGame;
    float                      m_holdTime;
    float                      m_charge;
    ObjectHandle<Adept::Site>  m_muzzle;
    ObjectHandle<Adept::Site>  m_marker364;
    ObjectHandle<Adept::Site>  m_rightGrip;
    ObjectHandle<Adept::Site>  m_leftGrip;
    ObjectHandle<Adept::Site>  m_bodyMarker;
    ObjectHandle<Adept::Site>  m_insideMuzzle;
    ObjectHandle<Adept::Site>  m_insideMarker378;
    ObjectHandle<Adept::Site>  m_insideRightGrip;
    ObjectHandle<Adept::Site>  m_insideLeftGrip;
    ObjectHandle<Adept::Site>  m_otherMuzzle;
    ObjectHandle<Adept::Site>  m_otherMarker388;
    ObjectHandle<Adept::Site>  m_otherRightGrip;
    ObjectHandle<Adept::Site>  m_otherLeftGrip;
    ObjectHandle<Adept::Site>  m_otherBodyMarker;
    float                      m_timeToRemove;
    float                      m_spreadFactor;
    int                        m_zoom;
    ObjectHandle<HUDElement> m_hudElement;
    WeaponUpdates              m_updates;
    unsigned                   m_visibilityTest;
    Array<SharedString>        m_insideJointNames;
    Array<Adept::JointElement*> m_insideJoints;
    Array<Adept::Site*>        m_insideMarkers;
    Array<SharedString>        m_otherJointNames;
    Array<Adept::JointElement*> m_otherJoints;
    Array<Adept::Site*>        m_otherMarkers;
    ObjectHandle<Adept::RootJointElement> m_insideElement;
    ObjectHandle<Adept::RootJointElement> m_otherElement;
    ObjectHandle<FasaAnim::Rig> m_insideRig;
    ObjectHandle<FasaAnim::Rig> m_otherRig;
    int                        m_carryMode;
    int                        m_nextCarryMode;
    bool                       m_unknown40C;
    int                        m_viewNumber;
    Vec3                       m_unknown414;
    bool                       m_hasUnlimitedReserve;
    bool                       m_hasProjectileValues;
    bool                       m_isGlueOld;
    bool                       m_isShooting;
    bool                       m_isTriggerPulled;
    bool                       m_isNewPull;
    bool                       m_isActive;
    bool                       m_isCrouching;
    bool                       m_unknown428;
    bool                       m_isTurning;
    bool                       m_canStrikeAgain;
    bool                       m_showsStrikeOnSurface;
    bool                       m_countsShotTimer;
    bool                       m_isFireEffectEnding;
    bool                       m_isSpinReady;
    int                        m_slot;
    unsigned                   m_numShots;
    float                      m_timeToShot;
    float                      m_timeLeftOver;
    AmmoReference              m_ammo;
    ObjectHandle<Biped>        m_holder;
    ObjectHandle<Biped>        m_lastHolder;
    int                        m_unknown454;
    float                      m_shotInterval;
    int                        m_shotsToTracer;
    int                        m_unknown460;
    int                        m_unknown464;
    Array<int>                 m_unknown468;
    double                     m_notedTime;
    SampleHistory              m_turnHistory;
    Obfuscated<float>          m_steadiness;
    float                      m_heading;
    int                        m_numShotsNow;
    Vec3                       m_aimDirection;
    StruckObjects              m_struckObjects;
    StruckBodies               m_struckBodies;
    int                        m_numJoints;
    Array<Matrix4x3>           m_placements;
    int                        m_numInsideJoints;
    Array<Matrix4x3>           m_insidePlacements;
    int                        m_numOtherJoints;
    Array<Matrix4x3>           m_otherPlacements;
    int                        m_pellet;
    ProjectileValues           m_projectileValues;
    float                      m_unknown510;
    PixelStorm::EffectReference m_fireEffect;
    float                      m_fireEffectTime;
    float                      m_spinUpTime;
    float                      m_spinDownTime;
    PixelStorm::EffectReference m_spinUpEffect;
    PixelStorm::EffectReference m_spinEffect;
    PixelStorm::EffectReference m_spinDownEffect;
    float                      m_spinAngle;
    ObjectHandle<Adept::JointElement> m_joint554;
    ObjectHandle<Adept::JointElement> m_otherJoint558;
    ObjectHandle<Adept::JointElement> m_insideJoint55C;
};
}
class TimedChance
{
public:
    TimedChance() : m_chance(1.0f), m_interval(0.0f), m_lastTime(-999999.0f), m_result(false) {}
    bool Roll(const float& time, float factor);
    bool Roll(const double& time, float factor) { return Roll((float)time, factor); }
    void SetResult(float time, bool result)
    {
        m_result = result;
        m_lastTime = time;
    }
    void Set(float chance, float interval)
    {
        m_interval = interval;
        m_chance = chance;
    }
    void SetChance(float chance) { m_chance = chance; }
    void SetInterval(float interval) { m_interval = interval; }
private:
    float m_chance;
    float m_interval;
    float m_lastTime;
    bool  m_result;
};
namespace IO
{
}
extern void* g_shadowrunHeap;
namespace sr
{
class srAI;
struct Stock
{
    int m_count;
    int m_max;
};
struct NearbyThing
{
    NearbyThing() {}
    NearbyThing(const Weapon* weapon, int numRounds, int reserve, float distanceSquared)
    {
        m_weapon = weapon;
        m_item = 0;
        m_numRounds = numRounds;
        m_reserve = reserve;
        m_distanceSquared = distanceSquared;
    }
    NearbyThing(const Projectile* item, float distanceSquared)
    {
        m_item = item;
        m_weapon = 0;
        m_distanceSquared = distanceSquared;
    }
    NearbyThing(const NearbyThing& other)
        : m_weapon(other.m_weapon), m_item(other.m_item), m_numRounds(other.m_numRounds), m_reserve(other.m_reserve),
          m_distanceSquared(other.m_distanceSquared) {}
    NearbyThing& operator=(const NearbyThing& other)
    {
        m_weapon = other.m_weapon;
        m_item = other.m_item;
        m_numRounds = other.m_numRounds;
        m_reserve = other.m_reserve;
        m_distanceSquared = other.m_distanceSquared;
        return *this;
    }
    ObjectHandle<Weapon>     m_weapon;
    ObjectHandle<Projectile> m_item;
    int                      m_numRounds;
    int                      m_reserve;
    float                    m_distanceSquared;
};
class srAIEntity : public gaia::AIEntity
{
public:
    typedef std::vector<NearbyThing> NearbyThings;
    srAIEntity(srAI* owner);
    virtual ~srAIEntity();
    virtual void ReadCharacter();
    virtual void SendCommands();
    virtual void Vf03();
    virtual void ReleaseCharacter();
    virtual void SetCharacter(Adept::Entity* character);
    virtual void Vf07();
    void PlayAction(int action, int priority, int unknown, float speed, float unknown2);
    void UseSlot(int slot);
    void UseTech(int tech);
    void ActAt(const Vec3& place);
    FloatRange GetRange() const { return m_ranges[0]; }
    FloatRange GetRange(int weapon) const { return m_ranges[weapon]; }
    bool HasRoundsFor(int weapon) const { return m_hasNoWeapon[weapon] ? 0 : m_reserves[weapon] + m_numRounds > 0; }
    void SetLockTarget(unsigned short objectId);
    void StopTech(int tech);
    void SetPoints(const Array<Vec3>& points, const float& value);
    void ClearLockTarget();
    bool HasMagicOrTech(const int& item);
    bool RollsForTeleport();
    void SetUnknown230(bool value);
    bool HasWeapon(ResourceId weapon) const
    {
        if (m_weaponIds[0] == weapon)
            return true;
        if (m_weaponIds[1] == weapon)
            return true;
        return false;
    }
    float GetDistanceToRoundsFor(int weapon);
    ResourceId GetWeaponId(int weapon) const { return m_weaponIds[weapon]; }
    const WeaponModel* GetWeaponModel(int i) const { return (&m_weapon)[i]; }
    int GetNumNearbyWeapons() const { return m_nearbyWeapons.size(); }
    float GetWeaponDistance(int i) const { return m_nearbyWeapons[i].m_distanceSquared; }
    Weapon* GetNearbyWeapon(int i) const { return m_nearbyWeapons[i].m_weapon.LookUp(); }
    int GetNumNearbyItems() const { return m_nearbyItems.size(); }
    float GetItemDistance(int i) const { return m_nearbyItems[i].m_distanceSquared; }
    Projectile* GetNearbyItem(int i) const { return m_nearbyItems[i].m_item.LookUp(); }
    void NoteUnreachable(const Weapon* weapon) { m_unreachableWeapons += weapon; }
    void NoteUnreachable(const Projectile* item);
    Weapon* FindRoundsFor(int weapon);
    void SetAmmo(int kind, int count)
    {
        m_hasNewAmmo = true;
        m_newAmmoKind = kind;
        m_newAmmo = count;
    }
    float GetEssence() const { return m_essence; }
    void SetEssence(float essence)
    {
        m_hasNewEssence = true;
        m_newEssence = essence;
    }
    int GetMagicState(int magic) const { return m_slots[magic]; }
    float GetRecharge(int magic) const { return (&m_minionRecharge)[magic]; }
    void SetRecharge(int magic, float share)
    {
        (&m_hasNewMinionRecharge)[magic] = true;
        (&m_newMinionRecharge)[magic] = share;
    }
    bool IsTechOn(int tech) const { return m_areTechsOn[tech - 10]; }
    void SetMinionRecharge(float share)
    {
        m_hasNewMinionRecharge = true;
        m_newMinionRecharge = share;
    }
    void SetTeleportRecharge(float share)
    {
        m_hasNewTeleportRecharge = true;
        m_newTeleportRecharge = share;
    }
    void SetTreeRecharge(float share)
    {
        m_hasNewTreeRecharge = true;
        m_newTreeRecharge = share;
    }
    void SetStrangleRecharge(float share)
    {
        m_hasNewStrangleRecharge = true;
        m_newStrangleRecharge = share;
    }
    void SetGhostRecharge(float share)
    {
        m_hasNewGhostRecharge = true;
        m_newGhostRecharge = share;
    }
    void SetGustRecharge(float share)
    {
        m_hasNewGustRecharge = true;
        m_newGustRecharge = share;
    }
    void SetResurrectionRecharge(float share)
    {
        m_hasNewResurrectionRecharge = true;
        m_newResurrectionRecharge = share;
    }
    ObjectHandle<Biped> m_biped;
    srAI*               m_srOwner;
    int                 m_stance;
    int                 m_unknown1DC;
    bool                m_unknown1E0;
    bool                m_unknown1E1;
    bool                m_unknown1E2;
    bool                m_unknown1E3;
    bool                m_isSlotBusy;
    bool                m_isTechBusy;
    bool                m_unknown1E6;
    bool                m_unknown1E7;
    bool                m_unknown1E8;
    bool                m_isLeaningOut;
    float               m_unknown1EC[3];
    float               m_unknown1F8;
    int                 m_unknown1FC;
    int                 m_unknown200;
    int                 m_unknown204;
    int                 m_unknown208;
    Vec3                m_unknown20C;
    gaia::PathFlags     m_pathFlags;
    int                 m_action;
    int                 m_actionPriority;
    int                 m_unknown224;
    float               m_actionSpeed;
    float               m_unknown22C;
    bool                m_unknown230;
    bool                m_hasUnknown230;
    bool                m_hasAction;
    bool                m_hasPoints;
    Array<Vec3>         m_points;
    float               m_pointsValue;
    TimedChance         m_unknown240;
    int                 m_stepsToSearch;
    const WeaponModel*  m_weapon;
    const WeaponModel*  m_otherWeapon;
    float               m_accuracy;
    int                 m_reserves[2];
    int                 m_maxReserves[2];
    int                 m_numRounds;
    int                 m_unknown274;
    int                 m_magazineSize;
    int                 m_unknown27C;
    FloatRange          m_ranges[2];
    float               m_unknown290;
    float               m_unknown294;
    float               m_shotTime;
    bool                m_hasNoWeapon[2];
    bool                m_unknown29E;
    bool                m_unknown29F;
    bool                m_unknown2A0;
    char                m_unknown2A1[7];
    ResourceId          m_weaponIds[2];
    NearbyThings m_sameWeapons[2];
    NearbyThings m_nearbyWeapons;
    NearbyThings m_nearbyItems;
    ObjectList<Weapon> m_unreachableWeapons;
    ObjectList<Projectile>  m_unreachableItems;
    Weapon*        m_weaponToTake;
    bool                m_hasNewAmmo;
    bool                m_unknown31D;
    bool                m_unknown31E;
    bool                m_unknown31F;
    bool                m_unknown320;
    bool                m_unknown321;
    bool                m_unknown322;
    bool                m_unknown323;
    bool                m_unknown324;
    bool                m_hasUnknown324;
    bool                m_throwsAMGrenade;
    bool                m_throwsGrenade;
    int                 m_newAmmoKind;
    int                 m_newAmmo;
    int                 m_numAMGrenades;
    int                 m_unknown334;
    Stock               m_grenades;
    float               m_quickSlotTime;
    int                 m_magicToCast;
    int                 m_magicToStop;
    Vec3                m_teleportPlace;
    float               m_essence;
    float               m_newEssence;
    bool                m_castsMagic;
    bool                m_hasNewEssence;
    EquipmentModel*     m_magics[9];
    int                 m_slots[9];
    float               m_minionRecharge;
    float               m_teleportRecharge;
    float               m_treeRecharge;
    float               m_strangleRecharge;
    float               m_ghostRecharge;
    float               m_gustRecharge;
    float               m_resurrectionRecharge;
    char                m_unknown3C8[8];
    float               m_newMinionRecharge;
    float               m_newTeleportRecharge;
    float               m_newTreeRecharge;
    float               m_newStrangleRecharge;
    float               m_newGhostRecharge;
    float               m_newGustRecharge;
    float               m_newResurrectionRecharge;
    char                m_unknown3EC[8];
    bool                m_hasNewMinionRecharge;
    bool                m_hasNewTeleportRecharge;
    bool                m_hasNewTreeRecharge;
    bool                m_hasNewStrangleRecharge;
    bool                m_hasNewGhostRecharge;
    bool                m_hasNewGustRecharge;
    bool                m_hasNewResurrectionRecharge;
    char                m_unknown3FB[2];
    bool                m_hasMinion;
    bool                m_unknown3FE;
    bool                m_unknown3FF;
    float               m_unknown400;
    bool                m_unknown404;
    bool                m_startsTech;
    bool                m_stopsTech;
    int                 m_techToStart;
    int                 m_techToStop;
    int                 m_unknown410;
    bool                m_unknown414;
    bool                m_unknown415;
    bool                m_hasLockCommand;
    unsigned short      m_lockTarget;
    EquipmentModel*     m_techs[10];
    bool                m_areTechsOn[10];
    bool                m_unknown44E;
    bool                m_unknown44F;
    Vec3                m_wanderPlace;
    Vec3                m_unknown45C;
    char                m_unknown468[8];
};
}
template <class T>
class ArrayList
{
public:
    ArrayList() : m_count(0), m_minCapacity(0) {}
    T& operator[](int i) { return m_entries[i]; }
    const T& operator[](int i) const { return m_entries[i]; }
    int GetCount() const { return m_count; }
    __forceinline void Reserve(int capacity, const int& numToKeep)
    {
        if (capacity > m_minCapacity)
            m_minCapacity = capacity;
        if (capacity > m_entries.GetSize())
            m_entries.Resize(m_minCapacity, numToKeep);
    }
    __forceinline void SetCount(int count)
    {
        Reserve(count, m_count);
        m_count = count;
    }
    __forceinline void SetCapacity(int capacity)
    {
        if (m_count > capacity)
            m_count = capacity;
        if (m_entries.GetSize() > capacity)
            m_entries.Resize(capacity);
        m_minCapacity = capacity;
    }
    __forceinline int Add(const T& value)
    {
        int place = m_count;
        Reserve(place + 1, place);
        m_count = place + 1;
        m_entries[place] = value;
        return place;
    }
    template <class U> __forceinline int IndexOf(const U& value) const
    {
        for (int i = 0; i < m_count; ++i)
        {
            if (m_entries[i] == value)
                return i;
        }
        return -1;
    }
    __forceinline void RemoveAt(int place)
    {
        for (; place < m_count - 1; ++place)
            m_entries[place] = m_entries[place + 1];
        --m_count;
    }
protected:
    int      m_count;
    int      m_minCapacity;
    Array<T> m_entries;
};
namespace Netlib
{
}
namespace Elemental { class Camera; }
namespace Adept
{
}
namespace Adept
{
class __declspec(align(16)) Site : public Node
{
public:
    Site(ClassData* classData);
    virtual ~Site();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    Matrix4x3& GetPlace() { return m_place; }
    Matrix4x3 GetWorldPlace();
    SharedString GetName() const { return m_name; }
    static NodeClassData* s_class;
private:
    Matrix4x3          m_place;
    ObjectHandle<Node> m_unknown40;
    int                m_unknown44;
    SharedString       m_name;
};
}
namespace sr
{
class TechModel;
class Tech : public Equipment
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);
    Tech(ClassData* classData);
    virtual ~Tech();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SetOwner(const Biped* owner);
    virtual void Update(float deltaTime);
    virtual void Vf17();
    virtual void TakeRunningEssence(Biped* owner, float cost, float deltaTime);
    virtual void Stop();
    virtual void Vf1A(int unknown) {}
    virtual void OnObjectDead(Object* object);
    virtual void OnObjectRemoved(Object* object);
    virtual void AddObject(Object* object) {}
    virtual void ForgetObject(Object* object) {}
    virtual int CollectObjects(ObjectList<Object>* objects) { return 0; }
    virtual void SetObjects(ObjectList<Object>& objects);
    virtual void Vf21(int unknown1, int unknown2, int unknown3) {}
    virtual void Vf22(int unknown) {}
    virtual void Vf23() {}
    virtual bool CanSwitchOn();
    virtual bool CanSwitchOff();
    virtual void StartEffect(Biped* owner);
    virtual void EndEffect(Biped* owner);
    virtual void SwitchOn(int unknown);
    virtual void SwitchOffAndRecharge(int unknown);
    virtual void SwitchOff(int unknown);
    virtual void Toggle(int unknown);
    virtual void SetOn(bool isOn, int unknown);
    virtual void SetOnFromNetwork(bool isOn, int unknown);
    virtual void ShowScreenEffect();
    virtual void HideScreenEffect();
    virtual void Vf30() {}
    virtual bool ChangeDrawing(Elemental::Snapshot* snapshot, Elemental::Element* element, Elemental::ParameterScope* scope,
                               Elemental::ParameterScope** replacement, int* number) { return false; }
    const wchar_t* GetDisplayName();
    float GetRechargeProgress();
    int GetEssenceCost();
    const ObjectHandle<Biped>& GetOwner() const { return m_owner; }
    bool IsOn() const { return m_isOn; }
    static Adept::ComponentClassData* s_class;
protected:
    TechModel* GetModel() const { return ((const NodeReference<TechModel>&)m_model).Get(); }
    TechModel* GetModelByCall() const { return ((const NodeReference<TechModel>&)m_model).GetByCall(); }
    ObjectHandle<Biped>         m_owner;
    bool                        m_isOn;
    PixelStorm::EffectReference m_lastingEffect;
    float                       m_rechargeTime;
    float                       m_offTime;
    ObjectHandle<HUDElement>    m_screenEffect;
};
}
namespace sr
{
}
namespace Elemental
{
class Canvas;
class Root;
}
namespace Adept
{
class AdeptShellData;
class Application;
class BackgroundTask;
class BackgroundTasks;
struct ApplicationState
{
    typedef void (Application::*EnterFunction)(ApplicationState* last);
    typedef bool (Application::*LeaveFunction)(ApplicationState* next);
    typedef void (Application::*Function)();
    EnterFunction m_enter;
    LeaveFunction m_leave;
    Function      m_run;
    Function      m_draw;
};
class Application : public Receiver
{
public:
    const ObjectHandle<Elemental::Root>& GetRoot() const { return m_root; }
    static void RegisterClass();
    static void UnregisterClass();
    Application(ClassData* classData);
    virtual ~Application();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Pause();
    virtual void Resume();
    virtual void Startup(int unknown, Elemental::Camera** cameras);
    virtual void CreateTasks();
    virtual void RunState();
    virtual void Vf18();
    virtual void CloseGame();
    virtual void Vf1A();
    virtual void Vf1B();
    virtual void Vf1C() {}
    virtual void Vf1D(int unknown) { m_unknown24 = true; }
    virtual void Vf1E(int unknown1, int unknown2, int unknown3, int unknown4) {}
    virtual int Vf1F(int unknown) { return 0; }
    virtual void PrepareForSave();
    virtual void FinishLoad();
    virtual void Vf22(int unknown1, int unknown2) {}
    virtual float GetFactor(int kind, const TeamId& team) { return 0.0f; }
    virtual AdeptShellData* GetShellData() = 0;
    virtual void ReleaseHeldObject();
    virtual void Vf26(int unknown) {}
    virtual void Vf27(int unknown1, int unknown2) {}
    virtual void Vf28(int unknown1, int unknown2) {}
    virtual void Vf29(int unknown1, int unknown2, int unknown3) {}
    virtual void Vf2A() {}
    virtual int Vf2B() { return 0; }
    virtual bool Vf2C(int unknown1, int unknown2) { return false; }
    virtual void RequestState(ApplicationState* state);
    virtual void SetState();
    virtual void Vf2F() {}
    virtual void Vf30() {}
    virtual void Vf31();
    virtual void Vf32();
    virtual void MustBeOverridden();
    virtual int Vf34() { return 1; }
    void OnLoadQuickGame(const ReceiverMessage* message);
    void OnSaveQuickGame(const ReceiverMessage* message);
    void OnPauseGame(const ReceiverMessage* message);
    void SetActivity(unsigned bits);
    void ClearActivity(unsigned bits);
    void EnterNoState(ApplicationState* last);
    bool LeaveNoState(ApplicationState* next);
    void RunNoState();
    void DrawNoState();
    void AddTask(BackgroundTask* task);
    void RemoveTask(BackgroundTask* task);
    void DrawState();
    bool IsWorldReady();
    void RequestSave(int number);
    void RequestPause();
    void RequestResume();
    void UpdateServices(float time);
    void RunObjects();
    void StepWorld();
    void FinishObjects();
    void StepObjectManager(float time);
    int GetTeamValue(const int& number) const;
    void SaveGameStep();
    void LoadGameStep();
    void RunFrame();
    const ObjectHandle<Elemental::Camera>& GetCamera(int player) const { return m_cameras[player]; }
    static ReceiverClassData* s_class;
    static ApplicationState s_noState;
    ApplicationState* GetState() const { return m_state; }
    int GetUnknown20() const { return m_unknown20; }
    bool IsStateChanging() const { return m_requestedState != m_state; }
private:
    enum
    {
        kRunningFrame      = 1,
        kRunningObjects    = 8,
        kSteppingWorld     = 0x10,
        kFinishingObjects  = 0x40,
        kSteppingManager   = 0x80
    };
    enum { kNumPlayers = 4, kNumSavedGames = 11, kQuickGame = 10 };
    int                             m_numPauses;
    int                             m_unknown20;
    bool                            m_unknown24;
    bool                            m_unknown25;
    ObjectHandle<Elemental::Root>   m_root;
    ArrayList<Node*>                m_unknown2C;
    ObjectHandle<Elemental::Canvas> m_unknown3C;
    ObjectHandle<Elemental::Camera> m_cameras[kNumPlayers];
    ObjectHandle<Elemental::Canvas> m_canvases[kNumPlayers];
    int                             m_unknown60;
    bool                            m_isSaving;
    bool                            m_isLoading;
    int                             m_loadStep;
    bool                            m_hasSavedGame;
    double                          m_saveRequestTime;
    IO::DynamicStream               m_savedGame;
    bool                            m_isSaved[kNumSavedGames];
    int                             m_saveNumber;
    int                             m_teamValues[3];
    ObjectHandle<Node>              m_unknownB8;
    ObjectHandle<Node>              m_unknownBC;
    ObjectHandle<Node>              m_unknownC0;
    bool                            m_unknownC4;
    bool                            m_unknownC5;
    InlineNodeReference<Node>       m_heldObject;
    bool                            m_unknownCC;
    float                           m_unknownD0;
    ApplicationState*               m_state;
    ApplicationState*               m_requestedState;
    long                            m_activity;
    bool                            m_unknownE0;
    BackgroundTasks*                m_tasks;
};
}
extern Adept::Application* g_application;
class HiddenNumber
{
public:
    static unsigned Convert(unsigned value);
    void SetConverted(unsigned value);
    unsigned GetConverted() const;
    void Set(unsigned value);
    unsigned Get() const;
protected:
    unsigned m_value;
};
class DisplayString : public HiddenNumber
{
public:
    DisplayString() { SetText(0); }
    ~DisplayString() { Unload(); }
    DisplayString& operator=(const DisplayString& other) { return *this; }
    void SetText(const wchar_t* text);
    const wchar_t* GetText() const;
    void Load(const Array<ResourceId>& table);
    void Unload();
};
namespace IO
{
}
namespace Adept
{
class ComponentModel : public IO::Cachable
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);
    static ComponentModel* GetShared(const ResourceId& id, ErrorList* errors) { return (ComponentModel*)IO::GetCachable(id, errors); }
    ComponentModel(ClassData* classData);
    virtual ~ComponentModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual SharedString GetFileName() { return GetResourceName(); }
    virtual bool Vf0E() { return m_unknown40; }
    virtual void SaveToResource(IO::Resource* resource, ErrorList* errors, int unknown);
    virtual void SaveNewEntity(IO::Stream* stream);
    SharedString GetResourceName();
    ClassData* GetComponentClass() const { return ((ComponentModelClassData*)m_class)->GetComponentClass(); }
    static ComponentModelClassData* s_class;
private:
    bool m_unknown40;
};
class FilterSet;
class EntityModel : public ComponentModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static EntityModel* Create(HandlePool pool);
    EntityModel(ClassData* classData);
    virtual ~EntityModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SaveToResource(IO::Resource* resource, ErrorList* errors, int unknown);
    virtual void SaveNewEntity(IO::Stream* stream);
    const ResourceId& GetElementId() const { return m_unknown48; }
    const int& GetStartState() const { return m_unknown50; }
    const int& GetFlags() const { return m_unknown54; }
    unsigned GetSettings() const { return m_unknown58; }
    static EntityModelClassData* s_class;
protected:
    void AddSettings(int settings)
    {
        int& all = m_unknown58;
        all |= settings;
    }
private:
    ResourceId              m_unknown48;
    int                     m_unknown50;
    int                     m_unknown54;
    int                     m_unknown58;
    ObjectHandle<FilterSet> m_filters;
};
}
namespace Havok
{
class CollidableModel : public Adept::EntityModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static Adept::EntityModel* Create(HandlePool pool);
    CollidableModel(ClassData* classData);
    virtual ~CollidableModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SaveNewEntity(IO::Stream* stream);
    bool HasHitEffect() const { return m_hitEffect.m_value != 0; }
    static Adept::EntityModelClassData* s_class;
    Array<ResourceId> m_shapes;
    ResourceId        m_body;
    ResourceId        m_hitEffect;
    MaterialId        m_material;
    int               m_pickupPriority;
    bool              m_isLit;
    bool              m_isMovable;
};
}
namespace sr
{
class ObjectModel : public Havok::CollidableModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static Adept::EntityModel* Create(HandlePool pool);
    ObjectModel(ClassData* classData);
    virtual ~ObjectModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SaveNewEntity(IO::Stream* stream);
    bool GetBoneIndex(int bone, int* index) const;
    void SetBoneIndex(int bone, int index);
    static Adept::EntityModelClassData* s_class;
    bool IsKilledLater() const { return m_unknown88; }
    float GetTimeToLive() const { return m_unknown94; }
    const float& GetLowestHealth() const { return m_unknownA4; }
protected:
    friend class Biped;
    friend class BipedGlue;
    friend class Object;
    friend class srAIEntity;
    bool m_unknown88;
    bool m_unknown89;
    bool m_unknown8A;
    bool m_unknown8B;
    bool m_unknown8C;
    bool m_unknown8D;
    bool m_unknown8E;
    bool m_unknown8F;
    bool m_unknown90;
    bool m_unknown91;
    bool m_unknown92;
    float m_unknown94;
    float m_unknown98;
    float m_unknown9C;
    float m_unknownA0;
    float m_unknownA4;
    float m_unknownA8;
    float m_unknownAC;
    int m_unknownB0;
    int m_unknownB4;
    int m_unknownB8;
    int m_unknownBC;
    int m_unknownC0;
    int m_unknownC4;
    int m_unknownC8;
    int m_unknownCC;
    int m_unknownD0;
    Array<ResourceId> m_unknownD4;
    ResourceId m_unknownE0;
    ResourceId m_unknownE8;
    ResourceId m_unknownF0;
    ResourceId m_unknownF8;
    ResourceId m_unknown100;
    ResourceId m_unknown108;
    Array<ResourceId> m_unknown110;
    float m_unknown118;
    ResourceId m_unknown120;
    Array<int> m_unknown128;
    int m_unknown130;
    int m_boneIndices[128];
};
}
namespace PixelStorm
{
class Pixy;
extern void* g_pixyHeap;
class PixyClassData : public ClassData
{
public:
    typedef Pixy* (*CreateFunction)();
    PixyClassData(const SharedWString& name, ClassData* baseClass, int group, int number, int version, const unsigned short* versions,
                  CreateFunction create)
        : ClassData(name, baseClass, group, number, version, versions)
    {
        m_create = create;
    }
    virtual ~PixyClassData();
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }
    CreateFunction GetCreateFunction() const { return m_create; }
private:
    CreateFunction m_create;
};
class __declspec(novtable) Pixy
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static Pixy* CreateFromStream(IO::Stream* stream, ErrorList* errors, const ClassData* classData);
    static Pixy* CreateFromFile(const ResourceId& id, ErrorList* errors, const ClassData* classData);
    static void* operator new(unsigned int size)
    {
        void* block = Mem_AllocWithTlsHeap(size, g_pixyHeap);
        if (block == 0)
            throw std::bad_alloc();
        return block;
    }
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }
    Pixy(ClassData* classData);
    virtual ~Pixy();
    Pixy& operator=(const Pixy&) { return *this; }
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void OnLoaded(ErrorList* errors) {}
    virtual void Release();
    virtual int Vf05() { return 0; }
    virtual int Vf06() { return 0; }
    virtual void Vf07(int unknown) {}
    virtual void Vf08(int unknown) {}
    virtual SharedString GetText() { return "<empty>"; }
    virtual int SetText(SharedString text);
    void SaveWithLength(IO::Stream* stream, ErrorList* errors);
    bool IsA(const ClassData* classData) const { return m_class->IsDerivedFrom(classData); }
    const SharedWString& GetClassName() const { return m_class->GetName(); }
    ClassData* GetClass() const { return m_class; }
    static PixyClassData* s_class;
private:
    ClassData* m_class;
};
}
namespace PixelStorm
{
class __declspec(novtable) Curve : public Pixy
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    Curve(ClassData* classData);
    virtual ~Curve();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual float Evaluate(float time) = 0;
    virtual void ScaleAndOffset(float scale, float offset) = 0;
    static PixyClassData* s_class;
};
}
namespace sr
{
struct SettingsAngle
{
    SettingsAngle& operator=(float value) { m_value = value; return *this; }
    operator float() const { return m_value; }
    float m_value;
};
}
namespace IO
{
}
namespace sr
{
class AIControlsManager : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    AIControlsManager(ClassData* classData);
    virtual ~AIControlsManager();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    float UpdateTurnAcceleration(float input, float* heldTime, float* direction, float maxTime, float maxFactor, float threshold,
                                 float deltaTime);
    static NodeClassData* s_class;
private:
    static void* Create(HandlePool pool);
    PixelStorm::Curve* m_curve0C;
    PixelStorm::Curve* m_turnAccelCurve;
    PixelStorm::Curve* m_curve14;
    float              m_unknown18;
    float              m_unknown1C;
    float              m_unknown20;
    float              m_unknown24;
};
}
namespace sr
{
class PersonDescription : public Node
{
public:
    static NodeClassData* s_class;
};
class BipedSettings768 : public Node
{
public:
    char  m_unknown0C[0x10];
    float m_unknown1C;
};
}
struct Vec2
{
    Vec2() {}
    Vec2(float ax, float ay) : x(ax), y(ay) {}
    static const Vec2& Zero()
    {
        static const Vec2 zero(g_zero, g_zero);
        return zero;
    }
    static const Vec2& SecondZero()
    {
        static const Vec2 zero(0.0f, 0.0f);
        return zero;
    }
    static const Vec2& One()
    {
        static const Vec2 one(g_one, g_one);
        return one;
    }
    void Set(const Vec2& other)
    {
        x = other.x;
        y = other.y;
    }
    Vec2& Move(const Vec2& way)
    {
        x += way.x;
        y += way.y;
        return *this;
    }
    Vec2& SetScaled(const Vec2& a, float factor)
    {
        x = a.x * factor;
        y = a.y * factor;
        return *this;
    }
    Vec2& SetSum(const Vec2& a, const Vec2& b)
    {
        x = a.x + b.x;
        y = a.y + b.y;
        return *this;
    }
    Vec2& SetProduct(const Vec2& a, const Vec2& b)
    {
        x = a.x * b.x;
        y = a.y * b.y;
        return *this;
    }
    Vec2& operator*=(const Vec2& other)
    {
        x *= other.x;
        y *= other.y;
        return *this;
    }
    Vec2& operator+=(const Vec2& other)
    {
        x += other.x;
        y += other.y;
        return *this;
    }
    bool operator==(const Vec2& other) const { return x == other.x && y == other.y; }
    float x, y;
};
namespace sr
{
struct BipedReference
{
    BipedReference() : m_value(0) {}
    ~BipedReference()
    {
        CountedNode* object = (CountedNode*)FindObject(m_value);
        if (object)
        {
            long count = InterlockedDecrement(&object->m_userCount);
            if (count == 0)
                object->Node::Release();
        }
    }
    BipedReference& operator=(IO::Cachable* object)
    {
        ((NodeReferenceBase*)this)->Assign(object);
        return *this;
    }
    unsigned m_value;
};
struct BipedPlacement
{
    __forceinline void Reset()
    {
        m_unknown20 = Vec3(0.0f, 0.0f, 0.0f);
        m_unknown30 = Quaternion(0.0f, 0.0f, 0.0f, 1.0f);
        Vec2& limits = m_unknown40;
        limits = Vec2(10.0f, 10.0001f);
        m_unknown00 = Vec3(0.0f, 0.0f, 0.0f);
        m_unknown50 = Vec4(1.0f, 1.0f, 1.0f, 1.0f);
        m_unknown10 = Quaternion(0.0f, 0.0f, 0.0f, 1.0f);
        m_unknown60 = Vec3(0.0f, 0.0f, 0.0f);
        m_unknown70 = Quaternion(0.0f, 0.0f, 0.0f, 1.0f);
        m_unknown80 = Vec4(1.0f, 1.0f, 1.0f, 1.0f);
        Vec2& weights = m_unknown90;
        weights = Vec2(0.5f, 0.5f);
        m_unknown98 = 0.0f;
    }
    Vec3       m_unknown00;
    Quaternion m_unknown10;
    Vec3       m_unknown20;
    Quaternion m_unknown30;
    Vec2       m_unknown40;
    Vec4       m_unknown50;
    Vec3       m_unknown60;
    Quaternion m_unknown70;
    Vec4       m_unknown80;
    Vec2       m_unknown90;
    float      m_unknown98;
};
struct BipedSettings7A0
{
    BipedSettings7A0() : m_unknown00(0.5f, 0.5f), m_unknown08(1.0f, 4.0f), m_unknown1C(0.75f, 5.0f, 1.0f),
        m_unknown30(0.0f, 0.0f, 0.0f, 0.0f)
    {
    }
    FloatRange m_unknown00;
    FloatRange m_unknown08;
    float      m_unknown10;
    float      m_unknown14;
    float      m_unknown18;
    Vec3       m_unknown1C;
    Vec4       m_unknown30;
};
struct Look
{
    Look& operator=(const Look& other)
    {
        m_weight = other.m_weight;
        m_description = other.m_description;
        return *this;
    }
    float                           m_weight;
    ObjectHandle<PersonDescription> m_description;
};
struct WeightedResource
{
    WeightedResource& operator=(const WeightedResource& other)
    {
        m_weight = other.m_weight;
        m_id = other.m_id;
        return *this;
    }
    float      m_weight;
    ResourceId m_id;
};
}
namespace sr
{
enum BipedKind { kBipedKind0 = 0 };
enum BipedAbility { kBipedAbility0 = 0 };
class BipedModel : public ObjectModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static Adept::EntityModel* Create(HandlePool pool);
    BipedModel(ClassData* classData);
    virtual ~BipedModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SaveNewEntity(IO::Stream* stream);
    static Adept::EntityModelClassData* s_class;
    const int& GetRace() const { return m_race; }
    int GetMapSize() const { return m_unknown848; }
    bool GetUnknown9C9() const { return m_unknown9C9; }
    bool GetUnknown9CA() const { return m_unknown9CA; }
protected:
    float GetMoveSpeed(int i) const;
    friend class Biped;
    friend class BipedGlue;
    friend class srAIEntity;
    friend class Weapon;
    struct TextLess
    {
        bool operator()(const SharedWString& a, const SharedWString& b) const { return wcscmp(a.GetText(), b.GetText()) < 0; }
    };
    typedef std::map<BipedKind, ResourceId, std::less<BipedKind>, HeapAllocator<std::pair<const BipedKind, ResourceId> > > KindMap;
    typedef std::map<BipedAbility, ResourceId, std::less<BipedAbility>, HeapAllocator<std::pair<const BipedAbility, ResourceId> > > NumberMap;
    typedef std::map<SharedWString, float, TextLess, HeapAllocator<std::pair<const SharedWString, float> > > ValueMap;
    int m_race;
    BipedPlacement m_unknown340;
    BipedPlacement m_unknown3E0;
    ResourceId m_unknown480;
    ResourceId m_unknown488;
    ResourceId m_unknown490;
    Vec4 m_unknown4A0;
    Vec4 m_unknown4B0;
    Vec3 m_unknown4C0;
    Vec4 m_unknown4D0;
    Vec4 m_unknown4E0;
    float m_unknown4F0;
    float m_unknown4F4;
    float m_unknown4F8[3];
    float m_unknown504;
    float m_unknown508;
    float m_unknown50C[3];
    float m_unknown518;
    float m_unknown51C;
    float m_unknown520;
    float m_unknown524[3];
    float m_unknown530;
    float m_unknown534;
    float m_unknown538[3];
    SettingsAngle m_unknown544;
    SettingsAngle m_unknown548;
    ResourceId m_unknown550;
    PixelStorm::Pixy* m_unknown558;
    float m_unknown55C;
    float m_unknown560;
    float m_unknown564;
    float m_unknown568;
    float m_unknown56C;
    float m_unknown570;
    float m_unknown574;
    float m_unknown578;
    float m_unknown57C;
    float m_unknown580;
    Vec3 m_unknown584;
    Vec3 m_unknown590;
    int m_unknown59C;
    int m_unknown5A0;
    float m_unknown5A4;
    float m_unknown5A8;
    float m_unknown5AC;
    float m_unknown5B0;
    float m_unknown5B4;
    float m_unknown5B8;
    float m_unknown5BC;
    ResourceId m_controlsId;
    ObjectHandle<AIControlsManager> m_controls;
    float m_unknown5CC;
    float m_unknown5D0;
    PixelStorm::Curve* m_unknown5D4;
    PixelStorm::Curve* m_unknown5D8;
    float m_unknown5DC;
    float m_unknown5E0;
    PixelStorm::Curve* m_unknown5E4;
    ResourceId m_unknown5E8;
    ResourceId m_unknown5F0;
    ResourceId m_unknown5F8;
    ResourceId m_unknown600;
    float m_unknown608;
    float m_unknown60C;
    KindMap m_unknown610;
    KindMap m_unknown61C;
    ResourceId m_unknown628;
    ResourceId m_unknown630;
    Vec3 m_unknown638;
    ResourceId m_unknown648;
    KindMap m_unknown650;
    int m_unknown65C;
    float m_unknown660;
    float m_unknown664;
    float m_unknown668;
    float m_unknown66C;
    float m_unknown670;
    float m_unknown674;
    float m_unknown678;
    float m_unknown67C;
    float m_unknown680;
    float m_unknown684;
    float m_unknown688;
    float m_unknown68C;
    float m_unknown690;
    float m_unknown694;
    float m_unknown698;
    float m_unknown69C;
    PixelStorm::Curve* m_unknown6A0;
    PixelStorm::Curve* m_unknown6A4;
    float m_unknown6A8;
    float m_unknown6AC;
    float m_unknown6B0;
    float m_unknown6B4;
    float m_unknown6B8;
    float m_unknown6BC;
    float m_unknown6C0;
    float m_unknown6C4;
    float m_unknown6C8;
    float m_unknown6CC;
    float m_unknown6D0;
    ResourceId m_unknown6D8;
    float m_unknown6E0;
    float m_unknown6E4;
    ResourceId m_unknown6E8;
    Vec3 m_unknown6F0;
    Quaternion m_unknown700;
    Vec3 m_unknown710;
    Quaternion m_unknown720;
    float m_unknown730;
    float m_unknown734;
    float m_unknown738;
    bool m_unknown73C;
    bool m_unknown73D;
    bool m_unknown73E;
    bool m_unknown73F;
    float m_unknown740;
    bool m_unknown744;
    bool m_unknown745;
    bool m_unknown746;
    bool m_unknown747;
    float m_unknown748;
    float m_unknown74C;
    float m_unknown750;
    ValueMap m_animationValues;
    ResourceId m_unknown760;
    ObjectHandle<BipedSettings768> m_unknown768;
    float m_unknown76C;
    ResourceId m_unknown770;
    ResourceId m_unknown778;
    ResourceId m_unknown780;
    ResourceId m_unknown788;
    ResourceId m_unknown790;
    ResourceId m_unknown798;
    BipedSettings7A0 m_unknown7A0;
    float m_unknown7E0;
    float m_unknown7E4;
    Array<int> m_unknown7E8;
    ResourceId m_unknown7F0;
    Array<int> m_bodyMotions;
    ResourceId m_unknown800;
    ResourceId m_unknown808;
    Array<int> m_unknown810;
    ResourceId m_unknown818;
    Array<ResourceId> m_names;
    Array<DisplayString> m_lookNames;
    NumberMap m_techs;
    NumberMap m_magics;
    int m_unknown848;
    Array<ResourceId> m_unknown84C;
    Array<ResourceId> m_unknown854;
    Array<ResourceId> m_unknown85C;
    Array<float> m_moveSpeeds;
    Array<Look> m_looks;
    Array<Array<WeightedResource> > m_unknown874;
    ResourceId m_unknown880;
    ResourceId m_unknown888;
    ResourceId m_unknown890;
    ResourceId m_unknown898;
    Array<int> m_unknown8A0;
    Array<int> m_unknown8A8;
    Array<int> m_unknown8B0;
    Array<int> m_unknown8B8;
    Array<int> m_unknown8C0;
    int m_unknown8C8;
    int m_unknown8CC;
    int m_unknown8D0;
    int m_unknown8D4;
    int m_unknown8D8;
    int m_unknown8DC;
    int m_unknown8E0;
    int m_unknown8E4;
    int m_unknown8E8;
    int m_unknown8EC;
    int m_unknown8F0;
    int m_unknown8F4;
    int m_unknown8F8;
    int m_unknown8FC;
    int m_unknown900;
    int m_unknown904;
    int m_unknown908;
    int m_unknown90C;
    int m_unknown910;
    int m_unknown914;
    int m_unknown918;
    int m_unknown91C;
    int m_unknown920;
    int m_unknown924;
    int m_unknown928;
    int m_unknown92C;
    int m_unknown930;
    int m_unknown934;
    int m_unknown938;
    int m_unknown93C;
    int m_unknown940;
    int m_unknown944;
    int m_unknown948;
    int m_unknown94C;
    int m_unknown950;
    int m_unknown954;
    int m_unknown958;
    int m_unknown95C;
    int m_unknown960;
    int m_unknown964;
    int m_unknown968;
    int m_unknown96C;
    int m_unknown970;
    int m_unknown974;
    int m_unknown978;
    int m_unknown97C;
    int m_unknown980;
    int m_unknown984;
    Array<int> m_unknown988;
    ResourceId m_unknown990;
    BipedReference m_unknown998;
    float m_unknown99C[5];
    SharedWString m_unknown9B0[5];
    bool m_unknown9C4;
    bool m_unknown9C5;
    bool m_unknown9C6;
    bool m_unknown9C7;
    bool m_unknown9C8;
    bool m_unknown9C9;
    bool m_unknown9CA;
    bool m_unknown9CB;
};
}
namespace sr
{
class ComponentModel : public Adept::ComponentModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);
    ComponentModel(ClassData* classData);
    virtual ~ComponentModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SaveNewEntity(IO::Stream* stream);
    static Adept::ComponentModelClassData* s_class;
public:
    Array<ResourceId> m_nameTables;
    DisplayString m_name;
};
struct NumberedText
{
    NumberedText() {}
    ~NumberedText() {}
    int           m_number;
    SharedWString m_text;
};
class EquipmentModel : public ComponentModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);
    EquipmentModel(ClassData* classData);
    virtual ~EquipmentModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SaveNewEntity(IO::Stream* stream);
    virtual int GetNumber() { return -1; }
    static Adept::ComponentModelClassData* s_class;
public:
    NumberedText m_unknown58;
    int m_unknown60;
    int m_unknown64;
    int m_unknown68;
    int m_unknown6C;
    int m_unknown70;
    DisplayString m_description;
};
}
namespace sr
{
class Ghost : public Magic
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);
    Ghost(ClassData* classData);
    virtual ~Ghost();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual bool IsLasting();
    virtual void Update(float deltaTime);
    virtual void ActPending();
    virtual void Stop();
    virtual void Use(const Vec3& target);
    virtual void Finish();
    virtual void StartCastFromNetwork();
    virtual void FinishFromNetwork(bool isCostReturned);
    bool IsInUse();
    static Adept::ComponentClassData* s_class;
private:
    friend class srAIEntity;
    float GetFadeTimeLeft();
    float m_time;
    float m_strength;
    bool  m_isFading;
};
}
namespace sr
{
class KeyedFloat
{
public:
    void Set(float value, unsigned key)
    {
        unsigned bits = *(const unsigned*)&value;
        m_value = (~bits & key) | (~key & bits);
    }
    void SetKeyed(const float& value) { m_value = *(const unsigned*)&value; }
    __forceinline float Get(unsigned key) const
    {
        unsigned bits = (~key & m_value) | (~m_value & key);
        return *(const float*)&bits;
    }
private:
    unsigned m_value;
};
}
namespace IO
{
}
namespace sr
{
class KeyedNumber
{
public:
    KeyedNumber() {}
    ~KeyedNumber() {}
    void Set(unsigned value, unsigned key) { m_value = (~key & value) | (~value & key); }
    void SetKeyed(unsigned value) { m_value = value; }
    __forceinline int Get(unsigned key) const { return (~key & m_value) | (~m_value & key); }
private:
    unsigned m_value;
};
}
namespace IO
{
}
namespace sr
{
class MagicModel : public EquipmentModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);
    MagicModel(ClassData* classData);
    virtual ~MagicModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SaveNewEntity(IO::Stream* stream);
    static Adept::ComponentModelClassData* s_class;
public:
    KeyedNumber m_essenceCost;
    KeyedFloat m_runningEssenceCost;
    float m_quickSlotCost;
    KeyedNumber m_essenceHold;
    float m_castTime;
    float m_rechargeTime;
    KeyedFloat m_unknown90;
    bool m_unknown94;
    float m_recoil;
    float m_recoilInAir;
    int m_castAnimation1;
    int m_castAnimation2;
    ResourceId m_castEffect;
    ResourceId m_activeEffect;
    ResourceId m_failedEffect;
    ResourceId m_endEffect;
    ResourceId m_lastingEffect1;
    ResourceId m_lastingEffect2;
    ResourceId m_objectGoneEffect;
    ResourceId m_projectile;
    ResourceId m_unknownE8;
    ResourceId m_screenEffect;
};
}
namespace Elemental
{
struct TextureList;
class BaseTexture;
class Mode;
class Style;
class ShaderBall : public IO::Cachable
{
public:
    virtual void Vf0E();
    virtual int CollectTextures(TextureList* textures);
    Mode* GetMode(int number);
    Mode* ChooseMode(Snapshot* snapshot, ParameterScope* scope);
    bool AddTextures(Snapshot* snapshot, ParameterScope* scope);
    BaseTexture* FindTexture(int number);
    void LoadTextures();
    bool LoadStyle(ErrorList* errors);
    int   m_unknown40[6];
    float m_textureScale;
    int   m_unknown5C[5];
    NodeReference<Style> m_style;
};
}
namespace sr
{
class ResurrectionModel : public MagicModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);
    ResurrectionModel(ClassData* classData);
    virtual ~ResurrectionModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SaveNewEntity(IO::Stream* stream);
    virtual int GetNumber() { return 6; }
    Elemental::ShaderBall* GetShaderBall();
    static Adept::ComponentModelClassData* s_class;
    float GetRange() const { return m_range; }
protected:
    ResourceId m_unknownF8;
    friend class Resurrection;
    ResourceId m_placeEffect;
    ResourceId m_unknown108;
    ResourceId m_bleedEffect2;
    ResourceId m_bleedEffect1;
    ResourceId m_bodyEffect;
    ResourceId m_beamEffect;
    SharedString m_casterPart;
    SharedString m_bodyPart;
    float m_range;
    float m_unknown13C;
    float m_angle;
    int m_unknown144;
    int m_unknown148;
    int m_unknown14C;
    int m_unknown150;
    int m_unknown154;
    int m_unknown158;
    Vec3 m_unknown15C;
    float m_unknown168;
    FloatRange m_unknown16C;
    FloatRange m_unknown174;
    FloatRange m_unknown17C;
    FloatRange m_unknown184;
    float m_unknown18C;
    float m_unknown190;
    NodeReference<Elemental::ShaderBall> m_shaderBall;
    ResourceId m_shaderBallId;
};
}
namespace Adept
{
}
template <class T>
class TidyObjectList : public ObjectList<T>
{
public:
    bool IsEmpty()
    {
        std::list<unsigned, HeapAllocator<unsigned> >::iterator end = m_handles.end();
        std::list<unsigned, HeapAllocator<unsigned> >::iterator i = m_handles.begin();
        while (i != end)
        {
            if (FindObject(*i))
                return false;
            i = m_handles.erase(i);
        }
        return true;
    }
    bool Contains(const T* object)
    {
        std::list<unsigned, HeapAllocator<unsigned> >::iterator end = m_handles.end();
        std::list<unsigned, HeapAllocator<unsigned> >::iterator i = m_handles.begin();
        while (i != end)
        {
            void* entry = FindObject(*i);
            if (entry == object)
                return true;
            if (entry == 0)
                i = m_handles.erase(i);
            else
                ++i;
        }
        return false;
    }
    int GetCount()
    {
        std::list<unsigned, HeapAllocator<unsigned> >::iterator end = m_handles.end();
        std::list<unsigned, HeapAllocator<unsigned> >::iterator i = m_handles.begin();
        int count = 0;
        while (i != end)
        {
            if (FindObject(*i))
            {
                ++count;
                ++i;
            }
            else
            {
                i = m_handles.erase(i);
            }
        }
        return count;
    }
    void Remove(const T* object)
    {
        std::list<unsigned, HeapAllocator<unsigned> >::iterator end = m_handles.end();
        std::list<unsigned, HeapAllocator<unsigned> >::iterator i = m_handles.begin();
        while (i != end)
        {
            void* entry = FindObject(*i);
            if (entry == object)
            {
                *i = 0;
                m_handles.erase(i);
                return;
            }
            if (entry == 0)
                i = m_handles.erase(i);
            else
                ++i;
        }
    }
    TidyObjectList& operator+=(const T* object)
    {
        unsigned handle;
        if (object)
            handle = object->GetHandle();
        else
            handle = 0;
        m_handles.push_back(handle);
        return *this;
    }
    TidyObjectList& operator-=(const T* object)
    {
        Remove(object);
        return *this;
    }
    void ReleaseAll()
    {
        while (m_handles.size() != 0)
        {
            T* object = (T*)FindObject(m_handles.front());
            m_handles.pop_front();
            if (object)
                object->Release();
        }
    }
    class Iterator
    {
    public:
        Iterator(TidyObjectList& list) : m_list(&list.m_handles), m_place(0) { First(); }
        Iterator& First()
        {
            std::list<unsigned, HeapAllocator<unsigned> >* list = m_list;
            m_place = list->begin();
            std::list<unsigned, HeapAllocator<unsigned> >::iterator end = list->end();
            while (m_place != end)
            {
                if (FindObject(*m_place))
                    break;
                m_place = list->erase(m_place);
            }
            return *this;
        }
        T* Get()
        {
            std::list<unsigned, HeapAllocator<unsigned> >* list = m_list;
            std::list<unsigned, HeapAllocator<unsigned> >::iterator end = list->end();
            while (m_place != end)
            {
                unsigned handle = *m_place;
                T* object = (T*)FindObject(handle);
                if (object)
                    return object;
                m_place = list->erase(m_place);
            }
            return 0;
        }
        Iterator& Next()
        {
            std::list<unsigned, HeapAllocator<unsigned> >* list = m_list;
            std::list<unsigned, HeapAllocator<unsigned> >::iterator end = list->end();
            ++m_place;
            while (m_place != end)
            {
                if (FindObject(*m_place))
                    break;
                m_place = list->erase(m_place);
            }
            return *this;
        }
        Iterator& operator++()
        {
            Next();
            return *this;
        }
        void Remove() { m_place = m_list->erase(m_place); }
    private:
        std::list<unsigned, HeapAllocator<unsigned> >*          m_list;
        std::list<unsigned, HeapAllocator<unsigned> >::iterator m_place;
    };
};
namespace Elemental
{
class LightManager;
}
namespace Netlib
{
}
namespace Adept
{
class CountedLock
{
public:
    CountedLock()
    {
        InitializeCriticalSection(m_section);
        m_count = 0;
    }
    ~CountedLock() { DeleteCriticalSection(m_section); }
    void Enter()
    {
        EnterCriticalSection(m_section);
        InterlockedIncrement(&m_count);
    }
    void Leave()
    {
        InterlockedDecrement(&m_count);
        LeaveCriticalSection(m_section);
    }
private:
    int  m_section[6];
    long m_count;
};
class CountedLockGuard
{
public:
    CountedLockGuard(CountedLock* lock) : m_lock(lock) { lock->Enter(); }
    ~CountedLockGuard() { m_lock->Leave(); }
private:
    CountedLock* m_lock;
};
struct DeleteList
{
    TidyObjectList<Entity> m_entities;
    CountedLock            m_lock;
};
struct WaitingList
{
    TidyObjectList<Entity> m_entities;
    Generic::Lock          m_lock;
};
class __declspec(novtable) EntityManager
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    EntityManager(bool usesThreads);
    ~EntityManager();
    virtual void AddEntity(Entity* entity);
    virtual void RemoveEntity(Entity* entity);
    virtual void SetEntityTeam(Entity* entity, TeamId team) = 0;
    virtual void RequestTeam(Player* player, TeamId team) = 0;
    virtual void Vf04() = 0;
    virtual bool DestroyWaitingObjects();
    virtual void Vf06() = 0;
    virtual void Vf07() = 0;
    virtual void Vf08() = 0;
    virtual void DeleteOrders();
    virtual void DeleteObsoleteOrders();
    virtual void RemoveOrder(OrderForm* order);
    virtual void AddOrder(OrderForm* order);
    virtual void AddOrder2(OrderForm* order);
    virtual void CarryOutOrder(OrderForm* order);
    virtual bool CarryOutOrders(float seconds);
    virtual bool IsReady();
    virtual void SaveState(IO::Stream* stream, ErrorList* errors);
    virtual void LoadState(IO::Stream* stream, ErrorList* errors);
    virtual void RunObjects() = 0;
    virtual void Vf14() = 0;
    virtual void Vf15() = 0;
    virtual void AddWaitingObject(Entity* object);
    virtual void RemoveWaitingObject(Entity* object);
    virtual bool IsWaitingObject(Entity* object);
    virtual void Vf19(double time) = 0;
    virtual void Vf1A() = 0;
    virtual void Vf1B() = 0;
    virtual void Vf1C() = 0;
    virtual void Vf1D() = 0;
    virtual void Vf1E() = 0;
    virtual void Vf1F() = 0;
    virtual void Vf20() = 0;
    virtual void Vf21() = 0;
    virtual void Vf22() {}
    virtual void SetEntityGroup(Entity* entity, int group) = 0;
    virtual void Vf24() = 0;
    virtual void Vf25(int time, int unknown) = 0;
    void CondemnObjects();
    void FinishObjects();
    Player* FindPlayer(const Netlib::DyconetConnectionIdentifier* connection, const int& number);
    Player* FindPlayer(const Netlib::UserIdentifier* user);
    Player* FindLocalPlayer(const int& number);
    void    UpdateLocalPlayers();
    Player* FindPlayer(const PlayerIdentifier* id);
    Player* FindSetAsidePlayer(const PlayerIdentifier* id);
    Player* FindAbandonedPlayer(const PlayerIdentifier* id);
    Player* GetLocalPlayer(const int& number) const { return m_localPlayers[number]; }
    Player* GetLocalPlayerByCall(const int& number) const;
    unsigned GetMilliseconds() const { return m_milliseconds; }
    bool IsSentObject(const Entity* object);
    ObjectList<Player>& GetPlayers() { return m_players; }
    ObjectList<Player>& GetSetAsidePlayers() { return m_setAsidePlayers; }
    DeleteList& GetDeleteList() { return m_deleteList; }
    int GetNumToDelete()
    {
        CountedLockGuard guard(&m_deleteList.m_lock);
        return m_deleteList.m_entities.GetCount();
    }
private:
    static void EnterCells(EntityStep* step);
    static void UpdateLights(Elemental::LightManager* manager);
protected:
    typedef std::list<OrderForm*, HeapAllocator<OrderForm*> > OrderList;
    bool                 m_usesThreads;
    Generic::Lock        m_orderLock;
    Generic::Lock        m_entityLock;
    ObjectList<Entity>   m_entities;
    DeleteList           m_deleteList;
    bool                 m_unknown7C;
    OrderList            m_orders;
    Player*              m_localPlayers[4];
    ObjectList<Player>   m_players;
    ObjectList<Player>   m_setAsidePlayers;
    ObjectList<Player>   m_abandonedPlayers;
    bool                 m_isRunning;
    bool                 m_isFinishing;
    WaitingList          m_waiting;
    ArrayList<EntityStep> m_steps;
    bool                 m_unknown10C;
public:
    bool     m_decidesTeams;
private:
    IO::DynamicStream m_unknown110;
    unsigned          m_milliseconds;
};
}
extern Adept::EntityManager* g_entityManager;
namespace Adept
{
}
namespace Havok
{
}
namespace sr
{
}
namespace sr
{
}
namespace PixelStorm
{
}
namespace sr
{
}
namespace sr
{
class Strangle : public Magic
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);
    Strangle(ClassData* classData);
    virtual ~Strangle();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Stop();
    virtual void OnObjectDead(Object* object);
    virtual void OnObjectRemoved(Object* object);
    virtual void ActNow(const Vec3* place, const Vec3* up);
    virtual void FireAlong(const Vec3* from, const Vec3* to);
    virtual void AddObject(Object* object);
    virtual void ForgetObject(Object* object);
    virtual int  CollectObjects(ObjectList<Object>* objects);
    virtual void CreateObject(const Vec3* place, const Angles* angles, Object* target, int group);
    virtual void RemoveObject(Object* object);
    void Destroy(Object* crystal, const ObjectModel* model);
    void Forget(Object* crystal, bool isOwnerForgotten);
    static Adept::ComponentClassData* s_class;
    int GetNumGroups() const { return m_groups.size(); }
private:
    struct Crystal
    {
        Crystal(Object* object, int group);
        static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }
        ObjectHandle<Object> m_object;
        int                  m_group;
    };
    struct Group
    {
        Group();
        static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }
        int m_count;
        int m_hold;
    };
    typedef std::list<Crystal*, HeapAllocator<Crystal*> > CrystalList;
    typedef std::vector<Group*, HeapAllocator<Group*> > GroupList;
    CrystalList m_crystals;
    GroupList   m_groups;
    int         m_unknownF4;
    int         m_unknownF8;
};
}
namespace sr
{
}
namespace gaia
{
class Threat;
enum MoodCause { kCauseNone = 0, kCauseLimit = 10 };
class AIEmotion
{
public:
    AIEmotion(MoverAI* owner);
    virtual ~AIEmotion();
    virtual void Reset();
    virtual void Vf02();
    virtual void Vf03(int unknown);
    virtual void OnEvent(int event, Threat* threat);
    virtual void Vf05(int unknown1, int unknown2);
    void SetMood(int mood);
    void AddCause(int cause, Threat* threat);
    int FindCause(unsigned causes) const;
    void AddFlags(unsigned flags);
    int GetMood() const { return m_mood; }
    unsigned GetCauses() const { return m_causes; }
    unsigned GetFlags() const { return m_unknown1C[1]; }
    int GetUnknown0C() const { return m_unknown0C; }
    MoodCause GetCause() const { return m_cause; }
protected:
    MoverAI* m_owner;
    int  m_mood;
    int  m_unknown0C;
    unsigned m_causes;
    int  m_unknown14;
    MoodCause m_cause;
    int  m_unknown1C[4];
};
}
namespace gaia
{
struct DangerZone
{
    float m_time;
    Vec3  m_place;
    float m_radius;
    int   m_level;
    bool  m_unknown18;
};
class AIStimulus
{
public:
    typedef std::vector<DangerZone*, HeapAllocator<DangerZone*> > DangerZones;
    AIStimulus(MoverAI* owner);
    virtual ~AIStimulus();
    virtual void Reset();
    virtual void OnDamage(float damage, Threat* attacker, int kind);
    virtual bool WasHurtWithin(float time);
    virtual bool Vf04(float unknown1, float unknown2);
    virtual Threat* GetLastAttacker();
    virtual bool Vf06(unsigned short id);
    virtual int  Vf07();
    virtual float Vf08();
    virtual int  Vf09();
    virtual void OnHit(Threat* threat);
    virtual void NoteCharacter(AI* character, int unknown);
    virtual void Vf0C();
    virtual bool Vf0D();
    virtual void OnFriendEvent0E(Threat* threat);
    virtual void OnFriendEvent0F(Threat* threat);
    virtual void Vf10();
    virtual void Vf11();
    virtual void Vf12(Threat* threat);
    virtual void Vf13(Threat* threat);
    virtual void Vf14();
    virtual void OnAwarenessChanged(Threat* threat, int awareness);
    virtual bool Vf16(float time);
    virtual bool Vf17(float time);
    virtual void OnClose(Threat* threat);
    virtual void OnNoticed(Threat* threat);
    virtual void OnFriendEvent1A(Threat* threat);
    virtual void Update();
    void AddDangerZone(float time, const Vec3& place, float radius, int level, bool unknown);
    bool FindDangerZone(const Vec3& place, int level, bool* mark);
    double GetAlarmTime() const { return m_alarmTime; }
    unsigned short GetAttackerId() const { return m_attackerId; }
    const DangerZones& GetDangerZones() const { return m_dangerZones; }
protected:
    MoverAI* m_owner;
    char     m_unknown0C[0x14];
    double   m_alarmTime;
    char     m_unknown28[0x22];
    unsigned short m_attackerId;
    DangerZones m_dangerZones;
    char     m_unknown5C[0xc];
};
}
namespace gaia
{
class AreaOfOperation : public Node
{
public:
    typedef OrientedBox Box;
    typedef std::vector<Box*, HeapAllocator<Box*> > Boxes;
    typedef std::vector<ObjectHandle<AreaOfOperation>, GaiaAllocator<ObjectHandle<AreaOfOperation> > > Areas;
    enum Holder
    {
        kHolderEnemies,
        kHolderBoth,
        kHolderNobody,
        kHolderFriends
    };
    struct Neighbour
    {
        Neighbour& operator=(const Neighbour& other)
        {
            m_area = other.m_area;
            m_damping1 = other.m_damping1;
            m_damping2 = other.m_damping2;
            return *this;
        }
        ObjectHandle<AreaOfOperation> m_area;
        float                         m_damping1;
        float                         m_damping2;
    };
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);
    static void LinkAreas(Areas* lists);
    AreaOfOperation(ClassData* classData);
    virtual ~AreaOfOperation();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual const SharedWString* GetName() { return &m_name; }
    void ClearTeams();
    void AddTeam(const TeamId& team);
    Holder GetHolder(const TeamId& team);
    bool Contains(const Vec3& position, float margin);
    static bool BoxesContain(const Boxes& boxes, const Vec3& position, float margin);
    Vec3 GetNearestPoint(const Vec3& position) const;
    Vec3 GetMainPoint();
    Vec3 GetFirstCenter();
    Vec3 GetLargestExtent();
    void Clear();
    void AddBox(const Box& box);
    Boxes& GetBoxes() { return m_boxes; }
    int GetNumBoxes() const { return m_boxes.size(); }
    const SharedWString& GetScriptName() const { return m_scriptName; }
    const DisplayString& GetDisplayName() const { return m_text; }
    int GetKind() const { return m_kind; }
    const SharedWString& GetSoundName() const { return m_soundName; }
    const SharedWString& GetSoundSettings() const { return m_soundSettings; }
    const SharedWString& GetCalloutSound() const { return m_unknown14; }
    const DisplayString& GetDisplayText() const { return m_text; }
    int GetNumNeighbours() const { return m_neighbours.GetSize(); }
    const Neighbour& GetNeighbour(int i) const { return m_neighbours[i]; }
    static NodeClassData* s_class;
private:
    enum { kMaxTeams = 20 };
    struct Entry
    {
        Entry() {}
        Entry(const Entry& other) : m_unknown00(other.m_unknown00), m_unknown08(other.m_unknown08) {}
        ResourceId m_unknown00;
        float      m_unknown08;
    };
    typedef std::vector<Entry, HeapAllocator<Entry> > Entries;
    SharedWString         m_scriptName;
    SharedWString         m_name;
    SharedWString         m_unknown14;
    Array<ResourceId>     m_textTable;
    DisplayString         m_text;
    int                   m_kind;
    Vec3                  m_mainPoint;
    TeamId                m_teams[kMaxTeams];
    Boxes                 m_boxes;
    int                   m_unknown94;
    int                   m_unknown98;
    SharedWString         m_soundName;
    SharedWString         m_soundSettings;
    Array<SharedWString>  m_neighbourNames;
    Array<Neighbour>      m_neighbours;
    ResourceId            m_unknownB8;
    Entries               m_entries;
    int                   m_unknownD0;
    int                   m_unknownD4;
};
}
namespace sr { class State_Panic; }
namespace gaia
{
class Threat
{
    friend class sr::State_Panic;
public:
    enum Verdict { kKnown, kUnknown, kGone };
    enum Kind { kKindNone, kKindEnemy, kKindAlly, kKindNeutral, kKindPlace = 6, kKindHologram, kKindMinion, kKindZombie };
    enum { kLevelNone = 14 };
    Threat(MoverAI* owner, AI* character);
    Threat(MoverAI* owner, const Vec3& place, const TeamId& team, float radius, int level);
    Threat(MoverAI* owner, const Vec3& object, float radius, float unknown);
    ~Threat();
    virtual void UpdatePlace();
    virtual int  UpdateAwareness(bool unknown);
    virtual const wchar_t* GetKindText(int kind);
    virtual double GetNearness();
    virtual bool Vf04();
    virtual bool Vf05();
    virtual int  Evaluate(bool unknown);
    virtual void UpdateTargetState();
    virtual void Merge(Threat* threat);
    virtual bool IsActive();
    virtual bool Vf0A();
    virtual void Vf0B();
    virtual bool HasPlace();
    virtual float Vf0D(const TeamId& team);
    bool IsDue(bool isForced) { return isForced || s_turn == m_turn; }
    bool IsMoreImportant(Threat* other)
    {
        if (m_isKnown != other->m_isKnown)
            return m_isKnown;
        if (m_level == other->m_level)
            return GetNearness() > other->GetNearness();
        return m_level < other->m_level;
    }
    bool IsVisible();
    bool SeesOwner();
    bool IsBetterKnown(Threat* other);
    void MarkUpdated();
    const wchar_t* GetName();
    bool IsAbout(AI* character);
    bool IsSameSubject(Threat* other);
    void SetLinkedThreat(Threat* threat, float time);
    void SetUnknown460(float value);
    bool IsExpired(double time);
    void SetUnknown495(bool value);
    void ResetNotice();
    void MakeKnown();
    struct __declspec(align(16)) Offset
    {
        Offset() {}
        Offset(const Matrix4x3& viewer, const Vec3& point)
        {
            Clear();
            Set(viewer, point);
        }
        void Clear();
        void Set(const Matrix4x3& viewer, const Vec3& point);
        bool IsInFront(int sideways, int upwards);
        float GetYaw();
        float GetPitch();
        float GetDistance()
        {
            if (m_hasDistance)
                return m_distance;
            float distance = sqrtf(m_distanceSquared);
            m_distance = distance;
            m_hasDistance = true;
            return distance;
        }
        __forceinline float LookUpDistance()
        {
            float distance;
            if (m_hasDistance)
                distance = m_distance;
            else
            {
                distance = (float)sqrt((double)m_distanceSquared);
                m_distance = distance;
                m_hasDistance = true;
            }
            return distance;
        }
        float m_unknown00[2];
        float m_distance;
        float m_distanceSquared;
        float CallGetDistance() const;
        Angles GetAngles() const
        {
            Angles angles(m_unknown6C);
            return Angles(angles.pitch, angles.yaw, angles.roll);
        }
        __declspec(noinline) Angles GetUnknownAngles() const
        {
            Angles angles(m_unknown78);
            return Angles(angles.pitch, angles.yaw, angles.roll);
        }
        float m_flatDistance;
        float m_unknown14;
        float m_unknown18;
        bool  m_unknown1C;
        bool  m_unknown1D;
        bool  m_hasDistance;
        bool  m_hasFlatDistance;
        bool  m_unknown20;
        bool  m_unknown21;
        float m_unknown24[3];
        float m_viewer[4][3];
        Vec3  m_point;
        Vec3  m_unknown6C;
        Vec3  m_unknown78;
        bool  m_unknown84;
    };
    bool IsHeard() const { return m_isHeard; }
    const Matrix4x3& GetPlace() { return IsVisible() || m_isHeard ? m_realPlace : m_lastPlace; }
    __forceinline const Matrix4x3& LookUpPlace() { return IsVisible() || m_isHeard ? m_realPlace : m_lastPlace; }
    const Matrix4x3& GetUnknown80();
    __forceinline const Matrix4x3& LookUpUnknown80() { return IsVisible() || m_isHeard ? m_unknown80 : m_unknownB0; }
    const Matrix4x3& GetRealPlace() const { return m_realPlace; }
    const Matrix4x3& GetOwnerPlace() const { return m_unknown50; }
    const Offset& GetOffset() { return IsVisible() || m_isHeard ? m_realOffset : m_lastOffset; }
    const Offset& GetOwnerOffset() const { return m_ownerOffset; }
    TeamId& GetTeam() { return m_team; }
    const unsigned short& GetObjectId() const { return m_objectId; }
    int GetLevel() const { return m_level; }
    const Vec3& GetVelocity() const { return m_velocity; }
    float GetHeight() const { return m_height; }
    const Vec3& GetUnknown15C() const { return m_unknown15C; }
    int GetSize() const { return m_size; }
    bool GetUnknown440() const { return m_unknown440; }
    bool GetUnknown441() const { return m_unknown441; }
    double GetUnknown480() const { return m_unknown470[2]; }
    Offset& GetUnknown3B0() { return m_unknown3B0; }
    Offset& GetOwnerOffset() { return m_ownerOffset; }
    const Offset& GetUnknown290() const { return m_unknown290; }
    __forceinline Offset& LookUpOffset() { return IsVisible() || m_isHeard ? m_realOffset : m_lastOffset; }
    bool GetUnknown490() const { return m_unknown490; }
    bool GetUnknown495() const { return m_unknown495; }
    bool GetUnknown4CF() const { return m_unknown4CC[3]; }
    float GetUnknown460() const { return m_unknown460; }
    int GetKind() const { return m_kind; }
    bool IsAlive() const { return m_isAlive; }
    bool IsKnown() const { return m_isKnown; }
    void SetKnown() { m_isKnown = true; }
    void SetKnown(bool isKnown) { m_isKnown = isKnown; }
    bool GetUnknown493() const { return m_unknown493; }
    void SetUnknown493() { m_unknown493 = true; }
    void SetUnknown4CE() { m_unknown4CC[2] = true; }
    const PathFlags& GetPathFlags() const { return (const PathFlags&)m_unknown470; }
    double GetNoticeTime() const { return m_noticeTime; }
    bool GetUnknown446() const { return m_unknown446; }
    bool HasChanged() const { return m_hasChanged; }
    bool GetUnknown447() const { return m_unknown447; }
    int GetAwareness() const { return m_awareness; }
    Threat* GetLinkedThreat() const { return m_linkedThreat; }
    int GetNumLinks() const { return m_numLinks; }
    ObjectHandle<AI> GetCharacter() const { return m_character; }
    __forceinline AI* FindCharacter() const
    {
        ObjectHandle<AI> handle = m_character;
        return handle.LookUp();
    }
protected:
    bool IsOwnersCharacter(Adept::Entity* character);
    static int s_turn;
    int                   m_turn;
    ObjectHandle<MoverAI> m_owner;
    ObjectHandle<Adept::Entity> m_object;
    ObjectHandle<AI>      m_character;
    Matrix4x3             m_unknown20;
    Matrix4x3             m_unknown50;
    Matrix4x3             m_unknown80;
    Matrix4x3             m_unknownB0;
    Matrix4x3             m_realPlace;
    Matrix4x3             m_lastPlace;
    TeamId                m_ownerTeam;
    TeamId                m_team;
    bool                  m_isAlive;
    bool                  m_unknown149;
    Vec3                  m_velocity;
    float                 m_height;
    Vec3                  m_unknown15C;
    int                   m_size;
    unsigned short        m_objectId;
    Offset                m_realOffset;
    Offset                m_lastOffset;
    Offset                m_unknown290;
    Offset                m_ownerOffset;
    Offset                m_unknown3B0;
    bool                  m_unknown440;
    bool                  m_unknown441;
    bool                  m_isVisible;
    bool                  m_seesOwner;
    bool                  m_isHeard;
    bool                  m_unknown445;
    bool                  m_unknown446;
    bool                  m_unknown447;
    double                m_unknown448[3];
    float                 m_unknown460;
    float                 m_unknown464;
    int                   m_level;
    int                   m_kind;
    double                m_unknown470[3];
    double                m_noticeTime;
    bool                  m_unknown490;
    bool                  m_unknown491;
    bool                  m_isKnown;
    bool                  m_unknown493;
    bool                  m_hasChanged;
    bool                  m_unknown495;
    double                m_unknown498[3];
    int                   m_awareness;
    int                   m_numLinks;
    double                m_unknown4B8[2];
    Threat*               m_linkedThreat;
    char                  m_unknown4CC[4];
};
}
namespace gaia
{
class MoverAI : public AI
{
public:
    typedef std::vector<Threat*, HeapAllocator<Threat*> > Threats;
    struct HitData
    {
        HitData();
        HitData(const HitData& other)
            : m_from(other.m_from), m_team(other.m_team), m_damage(other.m_damage), m_kind(other.m_kind), m_attacker(other.m_attacker)
        {
        }
        HitData(const Vec3& from, const TeamId& team, float damage, int kind, Adept::Entity* attacker) : m_team(0xff), m_attacker(0)
        {
            m_from = from;
            m_team = team;
            m_damage = damage;
            m_kind = kind;
            m_attacker = attacker;
        }
        HitData& operator=(const HitData& other)
        {
            m_from = other.m_from;
            m_team = other.m_team;
            m_damage = other.m_damage;
            m_attacker = other.m_attacker;
            m_kind = other.m_kind;
            return *this;
        }
        Adept::MessagePlace         m_from;
        TeamId                      m_team;
        float                       m_damage;
        int                         m_kind;
        ObjectHandle<Adept::Entity> m_attacker;
    };
    static void RegisterClass();
    static void UnregisterClass();
    MoverAI(ClassData* classData);
    virtual ~MoverAI();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Shutdown();
    virtual void Restart();
    virtual void OnReachedDestination(const Adept::ReceiverMessage* message);
    virtual void OnObjectDestroyed(const Adept::ReceiverMessage* message);
    virtual void OnJustBeenShot(const Adept::ReceiverMessage* message);
    virtual void OnJustHitTarget(const Adept::ReceiverMessage* message);
    virtual void OnHeardSound(const Adept::ReceiverMessage* message);
    virtual void OnTookDamage(const Adept::ReceiverMessage* message);
    virtual void OnDangerZone(const Adept::ReceiverMessage* message);
    virtual void OnSetAlignment(const Adept::ReceiverMessage* message);
    virtual void OnAnimDone(const Adept::ReceiverMessage* message);
    virtual void OnKilled(const Adept::ReceiverMessage* message);
    virtual void OnJustClearedBody(const Adept::ReceiverMessage* message);
    virtual void HandleMessages();
    virtual void PrepareStep();
    virtual bool Update();
    virtual void FinishStep();
    virtual void Vf36();
    virtual void Vf3E();
    virtual void SetTeam(const TeamId& team);
    virtual void GetDebugText(SharedWString& text, bool showsStates);
    virtual void Vf41(int unknown1, int unknown2) {}
    virtual bool IsActiveThisStep();
    virtual const TeamId& GetTeam();
    virtual void SetBlocked(bool isBlocked);
    virtual int CountAlive() { return 1; }
    virtual int CountPlanned() { return 1; }
    virtual float GetHealthShare();
    virtual float GetTotalHealthShare() { return GetHealthShare(); }
    virtual float GetAverageHealth();
    virtual float GetTotalHealth() { return GetAverageHealth(); }
    virtual float GetTotalMaxHealth();
    virtual float GetMoodShare(int mood);
    virtual bool IsAnyoneAlive();
    virtual void Vf64(float unknown);
    virtual void SetSquad(Squad* squad);
    virtual void OnTargetLost(AI* target);
    virtual const Matrix4x3& GetTransform();
    virtual const Matrix4x3& Vf74();
    virtual const Vec3& Vf75();
    virtual const Vec3& Vf76();
    virtual float Vf77();
    virtual float Vf78();
    virtual void TurnTo(const Vec3& direction);
    virtual bool IsNearCharacter(AI* other, float distance, bool isFlat);
    virtual bool IsNear(const Vec3& place, float distance, bool isFlat);
    virtual const ResourceId& GetUnknown178() { return m_unknown178; }
    virtual void CreateStimulus();
    virtual void CreateEmotion();
    virtual bool Vf81() { return false; }
    virtual FloatRange& Vf82() = 0;
    virtual bool Vf83() { return true; }
    virtual PathFlags GetPathFlags() { return g_noPathFlags; }
    virtual void CreateEntity();
    virtual void ReleaseCharacter();
    virtual void SetCharacterByName(const SharedWString& name);
    virtual void SetCharacter(Adept::Entity* character);
    virtual void UpdateMovement(float speed);
    virtual void UpdateMovementAndTurn(float speed, bool isFull);
    virtual float Vf8B() { return 9999.0f; }
    virtual bool Vf8C() { return false; }
    virtual void UpdateTargets();
    virtual Threat* CreateThreatFromObject(const Vec3& object, float radius, float unknown);
    virtual Threat* CreateThreatFromPlace(const Vec3& place, const TeamId& team, float radius, int level);
    virtual Threat* CreateThreatFromCharacter(AI* character);
    virtual void ReturnToStartStates();
    virtual Threat* GetFirstAlly();
    virtual Threat* GetTarget(bool onlyKnown);
    virtual Threat* GetEnemyTarget();
    virtual Threat* GetVisibleTarget(bool onlyKnown);
    virtual Threat* GetVisibleEnemyTarget();
    virtual Threats::const_iterator BeginThreats() const { return m_threats.begin(); }
    virtual Threats::iterator BeginThreats() { return m_threats.begin(); }
    virtual Threats::const_iterator EndThreats() const { return m_threats.end(); }
    virtual Threats::iterator EndThreats() { return m_threats.end(); }
    virtual void CollectObstacles(AIMap::PositionList& obstacles) {}
    virtual void Vf9C(AIMap::PositionList& obstacles) {}
    virtual bool Vf9D() { return true; }
    virtual double GetNoticeDelay(Threat* threat);
    bool CanJumpTo(const Vec3& place, const FloatRange& range, const float& height, float* distance, float* rise, Array<Vec3>* points);
    int RequestPlaceCheck(const Vec3& from, const Vec3& place, bool isUpright, bool* isSame);
    int RequestSightCheck(const Vec3& from, const unsigned short& targetId, const Vec3& place, bool isUpright, bool* isSame);
    int GetSightCheckResult(int number);
    void ForgetCheck(int number);
    AIMovement* GetMovement();
    void SetUnknown1C0(float value);
    float GetNoticeRadius() const { return m_noticeRadius; }
    void LookAt(const Vec3& place, const float& time)
    {
        m_lookPlace = place;
        m_lookTime = time;
    }
    bool GetDirectionToPoint(Angles& direction);
    float GetTurnSpeedFactor(bool isTurning);
    int CountThreats(int minAwareness);
    bool HasAlliesNear(Threat* except, float radius, int count);
    bool HasEnemiesNear(Threat* except, float radius, int count);
    int CountActiveThreats();
    bool IsFullyAwareOfAny();
    bool HasUrgentThreat();
    void SetScriptTarget(AI* target);
    void StopIgnoring(AI* character);
    void Ignore(AI* character);
    void StopIgnoringAll() { m_ignored.Clear(); }
    bool KnowsThreatAt(Vec3 place);
    Threat* FindThreat(AI* character, bool all);
    bool HasThreatAbout(AI* character);
    void MakeThreatKnown(AI* character);
    void TellAllies(Threat* threat);
    void RemoveOldThreats();
    void ClearThreats();
    void MoveThreatToFront(Adept::Entity* character, bool isKnown, bool makesKnown);
    Threat* AddThreat(Threat* threat);
    Threat* NoteCharacter(AI* character, Threat* linkedThreat, float time);
    Threat* NotePlace(const Vec3& place, const TeamId& team, float radius, int level, Threat* linkedThreat, float time);
    Threat* NoteObject(const Vec3& object, float radius, float unknown);
    void RetireThreat(Threat* threat);
    void SortThreats();
    Vec3 GetPlaceInArea(const Vec3& place, AreaOfOperation* area);
    void RebuildAreas();
    AreaOfOperation* GetCurrentArea();
    AreaOfOperation* GetMainArea();
    bool IsPlaceInArea(const Vec3& place);
    AIEntity* GetEntity() const { return m_entity; }
    void SetCanMove(bool canMove) { m_canMove = canMove; }
    AIStimulus* GetStimulus() const { return m_stimulus; }
    AIEmotion* GetEmotion() const { return m_emotion; }
    static Adept::ReceiverClassData* s_class;
protected:
    void StopMoving(int reason);
    __forceinline bool MoveOn(const Vec3& target, AIMap::PositionList& obstacles)
    {
        const Matrix4x3& transform = GetTransform();
        return m_movement->Update(transform.position, target, obstacles, &m_isStuck);
    }
    void DeleteThreats();
    static bool IsMoreImportant(Threat* a, Threat* b) { return a->IsMoreImportant(b); }
    ResourceId       m_unknown178;
    AIStimulus*      m_stimulus;
    AIEmotion*       m_emotion;
    AreaOfOperation* m_area;
    AreaOfOperation* m_mainArea;
    AreaOfOperation* m_alertArea;
    bool             m_usesFirstGoals;
    bool             m_isAlert;
    int              m_areaVersion;
    bool             m_hasStarted;
    bool             m_unknown19D;
    float            m_dodgeAngle;
    float            m_dodgeTolerance;
    float            m_sideStepAngle;
    int              m_unknown1AC;
    float            m_dodgeLength;
    float            m_sideStepLength;
    float            m_lowHealth;
    int              m_unknown1BC;
    Vec3             m_unknown1C0;
    bool             m_canMove;
    bool             m_isStuck;
    bool             m_hasTargetChanged;
    AIMovement*      m_movement;
    SharedWString    m_characterName;
    AIEntity*        m_entity;
    float            m_unknown1DC;
    float            m_unknown1E0;
    float            m_unknown1E4;
    float            m_unknown1E8;
    float            m_noticeRadius;
    float            m_unknown1F0[10];
    Vec3             m_lookPlace;
    float            m_lookTime;
    Threats          m_threats;
    Threats          m_unnoticed;
    Threats          m_retired;
    double           m_sortTime;
    Names            m_ignoredNames;
    SharedWString    m_scriptTargetName;
    ObjectList<AI>   m_ignored;
    ObjectHandle<AI> m_scriptTargetCharacter;
};
}
namespace sr
{
class srAIEmotion : public gaia::AIEmotion
{
public:
    srAIEmotion(srAI* owner);
    virtual ~srAIEmotion() {}
    virtual void Vf03(int unknown);
    virtual void OnEvent(int event, gaia::Threat* threat);
    virtual void Vf05(int unknown1, int unknown2);
    virtual void ShowMood(int mode, int unknown, gaia::Threat* threat);
};
class srThreat : public gaia::Threat
{
public:
    srThreat(srAI* owner, gaia::AI* character);
    srThreat(srAI* owner, const Vec3& place, const TeamId& team, float radius, int level);
    srThreat(srAI* owner, const Vec3& object, float radius, float unknown);
    virtual void UpdatePlace();
    virtual int  UpdateAwareness(bool unknown);
    virtual const wchar_t* GetKindText(int kind);
    virtual double GetNearness();
    virtual bool Vf04() { return m_unknown4D0[1]; }
    virtual bool Vf05();
    virtual int  Evaluate(bool unknown);
    virtual void UpdateTargetState();
    virtual bool IsActive() { return m_unknown4D0[8]; }
    virtual bool Vf0A() { return m_unknown4D0[11]; }
    virtual void Vf0B();
    virtual bool HasPlace();
    virtual float Vf0D(const TeamId& team);
    void SetReactionDelays(float delay1, float delay2);
    bool GetUnknown4D0() const { return m_unknown4D0[0]; }
    bool GetUnknown4D2() const { return m_unknown4D0[2]; }
    bool GetUnknown4D5() const { return m_unknown4D0[5]; }
    bool GetUnknown4DD() const { return m_unknown4D0[13]; }
    bool GetUnknown4DE() const { return m_unknown4D0[14]; }
    bool GetUnknown4D4() const { return m_unknown4D0[4]; }
    bool GetUnknown4D6() const { return m_unknown4D0[6]; }
    bool GetUnknown4D7() const { return m_unknown4D0[7]; }
    const Vec3& GetAimPlace() const { return m_aimPlace; }
    bool GetUnknown4D9() const { return m_unknown4D0[9]; }
    bool GetUnknown4DA() const { return m_unknown4D0[10]; }
    bool GetUnknown4DC() const { return m_unknown4D0[12]; }
    void ClearUnknown4DD() { m_unknown4D0[13] = false; m_unknown4D0[14] = false; }
    float GetHealthShare() const { return m_health / m_maxHealth; }
    double GetExactHealthShare() const { return m_health / m_maxHealth; }
private:
    void Classify(Biped* character, const BipedModel* model);
    bool   m_unknown4D0[16];
    float  m_health;
    float  m_maxHealth;
    float  m_unknown4E8;
    Vec3   m_chestPlace;
    Vec3   m_aimPlace;
    double m_reactionTime;
    double m_reactionDelay1;
    double m_reactionDelay2;
};
}
namespace sr
{
class LoadOutPref;
class ObeyCommandList;
class srAIStimulus;
class srEncounter;
class srPlatoon;
class srSquad;
class srAI : public gaia::MoverAI
{
    typedef std::vector<ResourceId, HeapAllocator<ResourceId> > ResourceIds;
    friend class State_Fire;
    friend class State_Panic;
public:
    enum
    {
        kPropertyAmmo = 13, kPropertyAmmo1, kPropertyEssence, kPropertyGhostTimer, kPropertyGustTimer, kPropertyMinionTimer,
        kPropertyResurrectionTimer, kPropertyTreeTimer, kPropertyTeleportTimer, kPropertyStrangleTimer, kPropertyWeaponAccuracy,
        kPropertyVitality, kPropertyDamageTaken, kPropertyDamageType, kPropertyClearedBody, kPropertyHarden, kPropertyChapter1,
        kPropertyChapter2, kPropertyChapter3, kPropertyChapter4, kPropertyChapter5, kPropertyChapter6, kPropertyChapter7,
        kPropertySitAware, kPropertyAttackMinion, kPropertyPippingOut, kPropertyUnaware, kPropertyHasFlag, kPropertyAmmo2,
        kPropertyAmmo3
    };
    static void RegisterClass();
    static void ClearLoadOutsInUse();
    static bool IsLoadOutInUse(const ResourceId& id);
    LoadOutPref* LoadLoadOutPref(const ResourceId& id);
    static void UnregisterClass();
    static void* Create(HandlePool pool);
    srAI(ClassData* classData);
    virtual ~srAI();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Shutdown();
    virtual void Restart();
    virtual void OnJustBeenShot(const Adept::ReceiverMessage* message);
    virtual void OnAnimFailed(const Adept::ReceiverMessage* message);
    virtual void OnMagicCast(const Adept::ReceiverMessage* message);
    virtual void OnTechActivated(const Adept::ReceiverMessage* message);
    virtual void OnKilled(const Adept::ReceiverMessage* message);
    virtual void OnEnemyEngaged(const Adept::ReceiverMessage* message);
    virtual void PrepareStep();
    virtual bool Update();
    virtual void FinishStep();
    virtual void Vf36();
    virtual bool Vf38();
    virtual bool Vf3C();
    virtual void Vf3E();
    virtual void GetDebugText(SharedWString& text, bool showsStates);
    virtual bool IsActiveThisStep();
    virtual void Vf44(ResourceId line);
    virtual bool Vf45();
    virtual bool Vf46();
    virtual void Vf47();
    virtual void Vf48();
    virtual double Vf49();
    virtual bool Vf4A();
    virtual void Vf4B();
    virtual void CreateBlackboard();
    virtual float Vf57();
    virtual int GetPropertyId(const SharedWString& name, int& id);
    virtual float GetProperty(int id, int unknown);
    virtual void SetProperty(int id, float value, int variable);
    virtual void SetSquad(gaia::Squad* squad);
    virtual void SelectGoals(bool isFirst);
    virtual void AddState(gaia::State* state);
    virtual void RemoveState(gaia::State* state);
    virtual void SetSpeed(const Vec3& speed);
    virtual const ResourceId& GetUnknown178();
    virtual void CreateStimulus();
    virtual void CreateEmotion();
    virtual bool Vf81();
    virtual FloatRange& Vf82();
    virtual bool Vf83();
    virtual gaia::PathFlags GetPathFlags();
    virtual void CreateEntity();
    virtual void UpdateMovement(float speed);
    virtual void UpdateMovementAndTurn(float speed, bool isFull);
    virtual float Vf8B();
    virtual bool Vf8C();
    virtual void UpdateTargets();
    virtual gaia::Threat* CreateThreatFromObject(const Vec3& object, float radius, float unknown);
    virtual gaia::Threat* CreateThreatFromPlace(const Vec3& place, const TeamId& team, float radius, int level);
    virtual gaia::Threat* CreateThreatFromCharacter(gaia::AI* character);
    virtual void CollectObstacles(gaia::AIMap::PositionList& obstacles);
    virtual void Vf9C(gaia::AIMap::PositionList& obstacles);
    virtual bool Vf9D();
    virtual double GetNoticeDelay(gaia::Threat* threat);
    virtual ObjectHandle<srEncounter>& GetSrEncounter();
    virtual ObjectHandle<srPlatoon>& GetSrPlatoon();
    virtual ObjectHandle<srSquad>& GetSrSquad();
    virtual void MoveTo(const Vec3& place);
    virtual bool HasNoticed(const Node* character);
    void UpdateMapArea();
    bool CanUseSlot(int slot);
    bool UseSlot(int slot);
    bool CanUseTech(int tech);
    bool UseTech(int tech);
    bool CanActAt(bool isSure, const Vec3& place);
    bool ActAt(const Vec3& place);
    bool TryActAt(const Vec3& place, gaia::Threat* target, bool isSure);
    void CallOutArea();
    void CallOut(int order);
    void CallOutGoToArea(int area);
    void CallOutHere(int order);
    bool IsWayTooLong(bool isNear);
    bool HasFullyNoticedTarget();
    int CountTargets(bool unknown1, bool unknown2);
    int ChooseWeapon();
    float ApplySquadWeight(gaia::State* state, float desire, const Vec3& place);
    void TellSquad(gaia::State* state, gaia::AIMap::PositionList& obstacles);
    bool HasOrders();
    void SetOrders(ObeyCommandList* orders);
    const ObjectHandle<ObeyCommandList>& GetOrders() const { return m_orders; }
    void SetMagician(Adept::Entity* magician, srPlayer* player);
    bool HasMagician() const { return ((const NodeHandle&)m_magician).GetIndex() != 0; }
    Adept::Entity* GetMagician();
    bool HasUnknown368();
    float GetNearDistance() const { return m_distances.m_low; }
    const float& GetReactionDistance() const { return m_farReaction.m_distance; }
    float GetUnknown484() const { return m_unknown47C[2]; }
    float GetHologramNearness() const { return m_unknown488; }
    void SetUnknown40C(int value);
    void SetUnknown348(int value);
    bool SteerAlongPath(Angles* direction);
    const TeamId& GetOwnTeam() { return GetTeam(); }
    bool IsNearArea(ObjectList<gaia::AreaOfOperation>& areas);
    bool Wants(ResourceId item);
    bool Wants(const Weapon* weapon);
    static void WriteResourceIds(IO::Stream* stream, const ResourceIds& ids);
    bool Dodge(const Vec3& place, int mode);
    bool SideStep();
    void NoteObstaclesAhead();
    void ForgetVehementThreats();
    void UpdateTargetAwareness(srThreat* lastTarget);
    void SetHologramPlace(const Vec3& place);
    void SetUpCharacter(Biped* character);
    void SetLoadOutPref(LoadOutPref* pref);
    void ChooseLoadOutPref(const TeamId& team);
    const SharedWString& GetSquadName() const { return m_squadName; }
    void ReleaseLoadOutPref();
    float GetWeight(ResourceId item);
    float GetWeight(const Weapon* weapon);
    const ObjectHandle<srPlayer>& GetPlayer() const { return m_player; }
    const ObjectHandle<gaia::AreaOfOperation>& GetMapArea() const { return m_mapArea; }
    srAIEntity* GetSrEntity() const { return (srAIEntity*)m_entity; }
    srAIStimulus* GetSrStimulus() const { return (srAIStimulus*)m_stimulus; }
    srAIEmotion* GetSrEmotion() const { return (srAIEmotion*)m_emotion; }
    bool GetLoadOutUnknown5E() const;
    bool GetLoadOutUnknown5D() const;
    bool GetUnknown404() const;
    bool GetUnknown16A() const;
    bool HasRoundsInMagazine() const;
    bool HasRounds() const;
    void SetMagicianPlace(const Vec3& place) { m_magicianPlace = place; }
    Vec3& GetMagicianPlace() { return m_magicianPlace; }
    void SetUnknown2E7(bool value) { m_unknown2E7 = value; }
    static Adept::ReceiverClassData* s_class;
    static ResourceIds* s_loadOutsInUse;
protected:
    struct AbilityEvent
    {
        unsigned short m_user;
        int            m_ability;
    };
    struct MagicReaction
    {
        FloatRange  m_delay;
        TimedChance m_chance;
        float       m_distance;
    };
    double                    m_unknown288;
    Adept::PlayerIdentifier   m_playerId;
    ObjectHandle<srPlayer>    m_player;
    bool                      m_unknown2E4;
    bool                      m_unknown2E5;
    bool                      m_waitsForCharacter;
    bool                      m_unknown2E7;
    double                    m_unknown2E8;
    double                    m_unknown2F0;
    ObjectHandle<srEncounter> m_srEncounter;
    ObjectHandle<srPlatoon>   m_srPlatoon;
    ObjectHandle<srSquad>     m_srSquad;
    int                       m_voice;
    double                    m_unknown308;
    int                       m_unknown310;
    int                       m_unknown314;
    double                    m_unknown318;
    ObjectHandle<gaia::AreaOfOperation> m_mapArea;
    gaia::State*              m_hologramState;
    int                       m_order;
    double                    m_slotTime;
    double                    m_techTime;
    LoadOutPref*              m_loadOutPref;
    ResourceIds               m_loadOutPrefs;
    ResourceId                m_loadOutPrefId;
    bool                      m_unknown360;
    FloatRange                m_weaponRange;
    FloatRange                m_unknown36C;
    FloatRange                m_unknown374;
    double                    m_unknown380;
    double                    m_actTime;
    FloatRange                m_distances;
    FloatRange                m_distancesSquared;
    float                     m_unknown3A0;
    Vec3                      m_actPlace;
    MagicReaction             m_farReaction;
    MagicReaction             m_nearReaction;
    ResourceIds               m_magics;
    bool                      m_unknown3F8;
    ResourceIds               m_techs;
    ResourceId                m_firstWeapon;
    ResourceId                m_secondWeapon;
    double                    m_weaponTime;
    ResourceIds               m_voices;
    SharedWString             m_squadName;
    ResourceId                m_motionId;
    ObjectHandle<Node>        m_motion;
    ObjectHandle<Adept::Entity> m_magician;
    ObjectHandle<srPlayer>    m_magicianPlayer;
    Vec3                      m_magicianPlace;
    float                     m_unknown460;
    Vec3                      m_unknown464;
    float                     m_noticeFactors[3];
    float                     m_unknown47C[3];
    float                     m_unknown488;
    bool                      m_seesArtifact;
    ObjectHandle<gaia::AI>    m_artifactOwner;
    ObjectList<Biped>         m_noticedPlayers;
    ObjectHandle<ObeyCommandList> m_orders;
};
}
namespace Netlib
{
}
namespace Netlib
{
}
namespace Netlib
{
}
namespace Netlib
{
}
namespace Netlib
{
}
namespace Netlib
{
}
namespace Netlib
{
}
namespace Netlib
{
}
namespace Netlib
{
}
namespace Netlib
{
}
#pragma pack(pop)
namespace Netlib
{
}
namespace Netlib
{
}
namespace Netlib
{
}
namespace Netlib
{
}
namespace Netlib
{
}
namespace Netlib
{
}
namespace Netlib
{
}
namespace Netlib
{
// How the players of a session are connected. What 4 stands for besides "not set" is not known.
struct SessionKind
{
    enum { kLan = 0, kLive = 1, kAlone = 3, kUnset = 4 };
    SessionKind() : m_value(kUnset) {}
    SessionKind(int value) : m_value(value) {}
    bool IsLan() const { return m_value == kLan; }
    bool IsLive() const { return m_value == kLive; }
    int m_value;
};
}
namespace PCNetwork
{
}
namespace Netlib
{
}
namespace sr
{
class SrLiveAdvertisedGame;
class srApplication : public Adept::Application
{
public:
    static Adept::ApplicationState s_mpShellState;
    void StartNewLog();
    void JoinFoundGame(const Netlib::LocalUserIndex& user, SrLiveAdvertisedGame* game);
    void StartServer(const Netlib::LocalUserIndex& user);
    void RequestTeam(const Netlib::UserIdentifier& user, int team);
    void RequestRace(const Netlib::UserIdentifier& user, const PCNetwork::RaceIdentifier& race);
    void RequestUnknownFlag(bool flag);
    void JoinMatch(const Netlib::LocalUserIndex& user, const Netlib::SessionKind& sessionKind, const Netlib::MatchType& matchType,
        const Netlib::NetworkTrunkPortAddress& address, const Netlib::KeyPair& keys, bool unknown);
    void JoinMatch(const Netlib::LocalUserIndex& user, const Netlib::SessionKind& sessionKind, const Netlib::KeyPart<8>& session);
    void HostMatch(const Netlib::LocalUserIndex& user, const Netlib::SessionKind& sessionKind, const Netlib::MatchType& matchType, int unknown,
        Netlib::KeyPair keys);
    void SetCountdown(bool isRunning, float time);
    void RefreshAuthority();
    void SetRaceOfUsers(const PCNetwork::RaceIdentifier& race, bool unknown);
    bool Unknown70C630();
    struct Chapter
    {
        char         m_unknown00[0xb0];
        SharedString m_name;
    };
    char         m_unknownE8[0x34];
    bool         m_unknown11C;
    char         m_unknown11D[0x23];
    Chapter*     m_chapter;
    char         m_unknown144[0x82];
    bool         m_haveUsersChanged;
    bool         m_hasMatchChanged;
    int          m_unknown1C8;
    Netlib::SessionKind m_sessionKind;
    char         m_unknown1D0;
    bool         m_unknown1D1;
    char         m_unknown1D2[6];
    bool         m_unknown1D8;
    char         m_unknown1D9[0x3f];
    float        m_fieldOfView;
    bool         m_isWidescreen;
    char         m_unknown21D[0x1f];
    SharedString m_mapName;
};
inline srApplication* GetApplication() { return (srApplication*)g_application; }
}
namespace sr
{
struct BipedStep
{
    BipedStep() { Clear(); }
    BipedStep& operator=(const BipedStep& other);
    void Clear();
    Vec3     m_position;
    Angles   m_angles;
    unsigned m_unknownBit0 : 1;
    unsigned m_unknownBit1 : 1;
    unsigned m_unknownBit2 : 1;
    unsigned m_unknownBit3 : 1;
};
}
namespace sr
{
struct DamageEvent
{
    DamageEvent(Adept::PlayerIdentifier player, float amount, Biped* attacker, bool isCarrier, Adept::PlayerIdentifier owner, int kind);
    float                   m_amount;
    Adept::PlayerIdentifier m_player;
    Adept::PlayerIdentifier m_owner;
    bool                    m_unknownA8;
    bool                    m_hasAttacker;
    bool                    m_isCarrier;
    short                   m_attackerIndex;
    int                     m_kind;
};
}
class hkCdBody;
namespace Elemental { class Element; class Light; class ParameterScope; class Snapshot; }
namespace sr
{
class ClimbableContact;
class WeaponAnimStateEngine;
class Biped : public Object
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    Biped(ClassData* classData);
    virtual ~Biped();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual int  Vf09();
    virtual void Update(int unknown, int model);
    virtual void Delete();
    virtual void Condemn();
    virtual bool Vf17(int action, int unknown2);
    virtual bool IsMovable();
    virtual void Vf1D();
    virtual void MoveTo(const Matrix4x3& transform, bool keepBody);
    virtual void Vf29();
    virtual void Vf2A();
    virtual void Vf2C(int step);
    virtual Adept::Cell* EnterCell(void* step, Adept::Cell* cell, int options);
    virtual Adept::Cell* ApplyPlacementMarks(Adept::Cell* cell, int options);
    virtual int  SetState(int state, int unknown);
    virtual float Vf3F();
    virtual float Vf40();
    virtual float Vf41();
    virtual const Vec3& GetVelocity();
    virtual Vec3 Vf44();
    virtual const Vec3& Vf45();
    virtual const Vec3& Vf46();
    virtual float Vf48();
    virtual const Matrix4x3& Vf49(Elemental::Element* element);
    virtual const Matrix4x3& Vf4A();
    virtual int Vf4B();
    virtual void SetFixed(bool isFixed);
    virtual bool IsMovedByNetwork();
    virtual void MoveToWithVelocity(const Matrix4x3& transform, const Vec3& velocity, const Vec3& spin, bool keepBody);
    virtual bool ChangeHitMaterial(MaterialId& material);
    virtual void SetGlue(Havok::Glue* glue);
    virtual void Vf59(const Adept::EntityStep* step);
    virtual void SetModelColor(const Vec4& color);
    virtual void UpdateColorByHealth();
    virtual void InitParts(ErrorList* errors);
    virtual void ToggleMarkedPart(const SharedWString& name, bool unknown1, bool unknown2);
    virtual void Pause();
    virtual void OnAnimationFinished(const ObjectModel* model);
    virtual void ForwardToAnimationStates(int value);
    virtual ObjectAnimStateEngine* GetAnimationStates();
    virtual Node* FindMarker(const SharedString& name);
    virtual Node* FindJoint(const SharedString& name);
    virtual void HandleAnimationEvent(const FasaAnim::ClipEvent& event);
    virtual void SetLastingEffect(ResourceId effect, ResourceId phenomena, unsigned number);
    virtual bool TakeHit(const Adept::ComponentModel* source, const HitData* hit);
    virtual void Vf70(const Adept::ComponentModel* objectModel, const HitData* hit);
    virtual bool Heal(const ObjectModel* model, HitData* hit);
    virtual void SetHealth(float health);
    virtual void Die(int unknown);
    virtual float Vf77(const ObjectModel* model);
    virtual bool Vf7A(const ObjectModel* model);
    virtual bool Vf7B(const ObjectModel* model);
    virtual float Vf7C();
    virtual float Vf7E();
    virtual float Vf7F();
    virtual float Vf80();
    virtual float Vf81();
    virtual void Vf82(float hardening);
    virtual float GetEssence();
    virtual float GetFullEssence();
    virtual void SetOwnerFromMagic(Biped* owner, Magic* magic);
    virtual void OnHealthChange(HitData* hit, float change);
    virtual void Vf8A();
    virtual void Vf8B();
    virtual void UpdateAnimations();
    virtual void Vf8D();
    virtual void UpdateFirstPersonAnimation();
    virtual void UpdateBodyAnimation();
    virtual void UpdateBodyHeading();
    virtual void Vf91();
    virtual void ReleaseTrigger();
    virtual void UpdateStrikeAnimation();
    virtual void PullTrigger(BipedModel* model);
    virtual void PullTriggerWithValue(BipedModel* model, float value);
    virtual void ForwardFireInput(BipedModel* model, Weapon* weapon, bool hasFired, int unknown);
    virtual void Reload(BipedModel* model);
    virtual void Strike(BipedModel* model);
    virtual double Vf99();
    virtual unsigned char GetSlotInHand();
    virtual void SelectNextWeapon(int unknown);
    virtual void SelectPreviousWeapon(int unknown);
    virtual void SelectWeapon();
    virtual void AddWeapon(Weapon* weapon, unsigned char slot);
    virtual void DropWeapon(Weapon* weapon);
    virtual void DropWeaponInSlot(char slot);
    virtual void VfA1();
    virtual void HandleWeaponInSlotA1();
    virtual void DropAllWeapons();
    virtual void AttachWeapon();
    virtual void DetachWeapon();
    virtual void DropWeaponInternal();
    virtual bool HasWeaponOfType(const ResourceId& type);
    virtual char FindWeaponByType(const ResourceId& type);
    virtual Vec3 Throw(Projectile* projectile, Vec3 angles, Vec3 position);
    virtual bool VfAA(const BipedModel* model, HitData* hit, float cost);
    virtual bool RegeneratesEssence();
    virtual bool IsEssenceFull(float* missing);
    virtual bool ChangeEssence(float change, bool unknown);
    virtual bool AddEssence(float amount, bool unknown);
    virtual bool HasEssence(float amount);
    virtual bool UseEssence(float amount, bool unknown1, bool unknown2);
    virtual bool TakeEssenceForTech(int amount);
    virtual bool ReturnEssenceFromTech(int amount);
    virtual int  AddEssenceHoldWithId(int id, int amount);
    virtual int  AddEssenceHold(int amount);
    virtual bool ReleaseEssenceHold(int id);
    virtual float GetEssenceRate();
    virtual float GetEssenceLimit();
    virtual int  VfB8();
    virtual int  VfB9();
    virtual void SetVitality(float essence);
    virtual void PlayHitReaction(const Vec3& impulse, const BipedModel* model);
    virtual double VfBC();
    virtual float GetEyeHeight();
    virtual float GetStandingEyeHeight();
    virtual void NoteHealthChange(float change, const Adept::PlayerIdentifier* player, Biped* attacker, int kind);
    bool IsJumping();
    void LeaveGround();
    bool IsUnknownDF0();
    void SetUnknown989();
    double GetUnknown990Part();
    void NoteBinding();
    bool IsSmoke();
    int  IsUnknownCCC();
    int  IsUnknownCD0();
    bool IsUnknownCD0AtStart();
    void StartJump(BipedModel* model);
    void StartJumpIf(BipedModel* model, bool isWanted);
    void Jump(BipedModel* model);
    void JumpToward(BipedModel* model, const Vec3& direction);
    Vec3 DampenInput(BipedModel* model, const Vec3& input);
    void ProjectVelocity(const Vec3& up);
    bool CheckFallingDamage(const Vec3* velocity, BipedModel* model);
    int  CountThrowables();
    int  CountThrowablesOfGroup1();
    bool IsInAnimationState51();
    void SetMoveInput(BipedModel* model, const Vec3& input);
    void SetCrouching(bool isCrouching);
    void UpdateCrouching(float time);
    void UpdateAimPitch(float time);
    void EndAnimationMove();
    void UpdateFallTime(float time);
    void UpdateGlueBlend(float time);
    void UpdateFlashlight(int unknown);
    float GetWalkedShare(BipedModel* model);
    void SnapLook(const Angles& angles);
    void SetLook(const Angles& angles);
    void SetLookAngles(BipedModel* model, const Angles& angles);
    void SetAnglesIfAlive(BipedModel* model, const Angles& angles);
    void SetMotionVariant(int variant);
    void GetLookDirection(Vec3& out);
    bool IsLyingOrDying(BipedModel* model);
    bool IsNoUnknown834Of7();
    int  GetMaxThrowables(int group);
    int  GetAnimationKind(bool ignoresWeapon);
    bool IsAnimationIdle();
    void PlayEffect(const ResourceId& effect);
    void PlayLandingEffect(float strength);
    void UpdateTimedEffect(float time);
    void UpdateSkeleton(const Matrix4x3& place);
    bool IsBodyVisibleInView(int view);
    void SetUnknownBEC(const Adept::Entity* object);
    void SetAimDirection(const Vec3& direction);
    void FindFlashlight();
    void ForgetFlashlight();
    Elemental::Light* GetFlashlight();
    bool IsBot();
    void SetPlayer(const srPlayer* player);
    void ApplyViewMode();
    bool IsState6OrAllowed();
    Vec3 GetMarkerPosition(const BipedModel* model);
    Vec3 GetBodyPoint(const BipedModel* model);
    bool IsMouseAndKeyboard();
    bool GetPlayerFlag14();
    void SetCarriedItemsColor(const Vec4& color);
    const Vec4& GetColor();
    void GetTurnLimits(float* x, float* y);
    int  GetWeaponKind();
    int  GetWeaponReserve();
    int  GetOtherWeaponKind();
    int  GetOtherWeaponReserve();
    const ObjectHandle<Weapon>* GetOtherWeapon();
    BipedGlue* GetBipedGlue();
    int  GetNumLooks();
    void ChooseLook(int number);
    void UpdateHardening(BipedModel* model);
    bool HasUnknown7D3980(BipedModel* model);
    bool HasHardening(BipedModel* model);
    void ReleaseAllTech();
    void SetGliding(BipedModel* model, bool isGliding);
    bool IsGrappling();
    void SetSmokeAmountIfHere(float value);
    void SetSmokeAmount(float value);
    void UpdateSmokeTransparency(BipedModel* model);
    void AddPull(Vec3 pull, float time, bool unknown);
    void UpdateEssenceSound(BipedModel* model);
    void StartSparks();
    bool PickSparkJoint(BipedModel* model, Adept::JointElement** joint, int* index, Vec3* position);
    void SparkBetweenJoints(BipedModel* model, bool unused);
    void SparkToSurroundings(BipedModel* model, bool isDown);
    void UpdateSparks(BipedModel* model, float time);
    void UpdateSparkLight();
    void UpdateAbilities(BipedModel* model);
    void UpdateCarriedItems(const Adept::EntityStep* step);
    void FinishAnimationFrame(const Adept::EntityStep* step);
    void UpdateFootPlacement(BipedModel* model);
    void PlaceBothArms();
    bool GetUnknown344OfWeapon();
    void UpdateHardeningOverTime(float time);
    void UpdateHardeningPhysics(BipedModel* model);
    int  GetQuickSlotOfTech(int tech);
    int  GetQuickSlotOfMagic(int magic);
    int  GetFreeHoldId();
    void UpdateEssence(float time);
    void NotifyAllAbilities();
    bool IsGliding();
    void SetGliderOpen(bool isOpen);
    void StartRecording(const float& time);
    void ResetMagicValues();
    const Vec4& GetCarriedItemsColor();
    bool IsCarryingArtifact();
    void UpdateStateSlot();
    Tech*  GetTech(int tech);
    const TechModel* GetTechModel(int tech);
    Tech*  FindTech(int tech) const;
    Magic* GetMagic(int magic);
    const MagicModel* GetMagicModel(int magic);
    Magic* FindMagic(int magic) const;
    void StopAllTech(int unknown);
    bool CanUseMagic(int magic);
    bool CanUseMagic4();
    void StopMagic4();
    float GetSmartlinkValueA();
    float GetSmartlinkValueB();
    float GetSmartlinkSettingC8();
    float GetSmartlinkSettingCC();
    float GetSmartlinkSettingBC();
    float GetSmartlinkSettingC0();
    bool UseTech(BipedModel* model, int tech);
    bool CastMagic(BipedModel* model, int magic, const Vec3& target);
    int  GetMagicState(int magic);
    float GetMagicRecharge(int magic);
    void SetMagicRecharge(int magic, float share);
    void StopGrapple();
    Vec3 GetTeleportDirection();
    bool TeleportAlong(const BipedModel* model, Vec3* direction, Vec3* target, bool unknown1, float unknown2, int unknown3);
    int  GetTeleportValue();
    void ApplyRemoteTeleport(int value, Vec3 target);
    int  CountThrowables(int group);
    const wchar_t* GetThrowableName(int group);
    void MarkControl(int control, bool isUsed);
    void MarkItem(int item, bool isUsed);
    void MarkTech(int tech, bool isUsed);
    void AllowAction(int action);
    void BlockAction(int action);
    bool IsActionAllowed(int action);
    bool HasUsedControl(int control);
    bool HasUsedItem(int item);
    bool HasUsedTech(int tech);
    bool RequestAddTech(int tech, int unknown);
    bool RequestRemoveTech(int tech);
    bool RequestAddMagic(int magic, int unknown);
    bool RequestRemoveMagic(int magic);
    const ObjectHandle<Weapon>* GetWeaponSlot(char slot);
    bool HasTech(int tech);
    bool HasMagic(int magic);
    void SwitchTechOn(int tech);
    void SwitchTechOff(int tech);
    void UseMagic(int magic, const Vec3& target);
    void StopMagic(int magic);
    void SetBodyState(int action, int next, int kind, float speed, float unknown);
    void SetZoomLevel(int level);
    void SetSteps(const Array<BipedStep>& steps, float unknown, bool isPlaced);
    void SetUnknown49C(bool value);
    void SetUnknown3DC(const Vec3& value) { (Vec3&)m_unknown3DC = value; }
    int GetFailedMagic() const { return m_failedMagic; }
    void ReportLanding(float unknown);
    bool GetUnknown9C9(const BipedModel* model) const;
    BipedModel* LookUpModel() const { return (BipedModel*)((const ObjectHandle<Adept::EntityModel>&)m_model).LookUp(); }
    const NodeReference<BipedModel>& GetBipedModelReference() const { return (const NodeReference<BipedModel>&)m_model; }
    BipedModel* GetBipedModel() const { return (BipedModel*)m_model.GetByCall(); }
    bool IsOnGround() const { return m_isOnGround; }
    const ObjectHandle<srPlayer>& GetPlayer() const { return m_player; }
    bool HasPlayer() const { return *(const unsigned short*)&m_player != 0; }
    const ObjectHandle<Adept::Site>& GetChest() const { return m_unknown4E4[1]; }
    int GetViewMode() const { return m_viewMode; }
    float GetSmokeAmount() const { return m_smokeAmount; }
    bool IsPartlySmoke() const { return m_smokeAmount > 0.05f; }
    bool GetUnknown924() const { return m_unknown924; }
    bool HasSlotInHand();
    void SetUnknown478(float value) { m_unknown478 = value; }
    void SetFailedMagic(int magic) { m_failedMagic = magic; }
    float GetEssenceDelay() const { return m_essenceDelay; }
    const ObjectHandle<Adept::Site>& GetGliderMarker() const { return m_unknown4E4[4]; }
    const ObjectHandle<Adept::Site>& GetMarker(int i) const { return m_unknown4E4[i]; }
    const Angles& GetThrowAngles() const { return m_unknown3B8; }
    const ObjectHandle<WeaponAnimStateEngine>& GetWeaponAnimation() const { return m_weaponAnimations[m_animationSet]; }
    const ObjectHandle<WeaponAnimStateEngine>& GetInsideWeaponAnimation() const { return m_insideWeaponAnimations[m_animationSet]; }
    void StopZoom();
    void StopReload();
    static void SaveNew(IO::Stream* stream, const Adept::EntityModel* model);
    bool TryTake(BipedModel* model, Object* object);
    void ForgetProjectile(const BipedModel* model, const Object* projectile);
    void GetThrowTransform(Matrix4x3& transform);
    Vec3 GetThrowPosition();
    void FinishReloadStep();
    bool IsSeenInside() const;
    const SharedWString* GetPlayerName() const;
    bool IsHumanPlayer();
    int  GetUserIndex();
    bool IsControlledHere();
    void GetEyePosition(Vec3& place);
    void GetBodyCapsule(const BipedModel* model, Vec3* first, Vec3* second, float* radius);
    void GetMoveSpeeds(float& speed, float& unknown1, float& unknown2, float& right, float& ahead, int unknown);
    void UpdateClimbing(const Vec3& view, const Vec3& wanted);
    bool TryStandAt(BipedGlue* glue, const Vec3& place, int* numTries, bool isTestOnly);
    bool FindFreePlace(BipedModel* model, BipedGlue* glue, const Vec3& to, bool isMoved);
    bool FindFreePlaceOnWay(BipedModel* model, BipedGlue* glue, const Vec3& from, const Vec3& to);
    bool IsTechOn(int tech);
    bool CanUseTech(int tech);
    const ObjectHandle<Weapon>* GetWeaponInHand();
    const ObjectHandle<Adept::Site>* GetMuzzleOf(const Weapon* weapon);
    ResourceId GetStrikeHitEffect(int strike);
    ResourceId GetStrikeSurfaceEffect(int strike);
    ResourceId GetSwingEffect(int strike);
    bool CanFireInAnimation();
    bool HasAmmoInClip();
    bool IsReloading(int unknown);
    bool IsUnknown940280();
    bool IsUnknown9402D0();
    int  FindWeapon(const Weapon* weapon);
    bool IsSmartlinkUsable();
    float GetZoomFactor(int zoom);
    void ChooseHitAnimation(Biped* from, bool unknown, int* kind, float* weight, unsigned* material);
    struct StrikeContact { const hkCdBody* m_body; unsigned m_part; };
    typedef std::vector<ObjectHandle<Biped> > StrikeHits;
    typedef std::vector<StrikeContact> StrikeContacts;
    bool CollectStrikeHits(StrikeHits& hits, StrikeContacts& contacts, LookupMap<unsigned, int>& struckObjects, LookupMap<int, int>& struckBodies);
    void SetHandPlacement(Weapon* weapon);
    void SetWeaponAnimationModels(Weapon* weapon, int unknown);
    void Unknown967590();
    void FitHandsToWeapon(BipedModel* model);
    static Adept::EntityClassData* s_class;
    enum ViewMode
    {
        kInside      = 2,
        kInsideOther = 3,
        kOutside     = 4,
        kUnseen      = 6
    };
    bool CanSee(const Adept::Entity* object);
    bool IsUnknown9CA(const ObjectModel* model);
    void ClearPlayer(srPlayer* player);
    void ClearDamageHistory();
    float SumUnknownBA8();
    void NoteUnknownBA8(const float& value);
    void ForgetUnknownBA8(const float& age);
    char ChangeDrawing(Elemental::Snapshot* snapshot, Elemental::Element* element, Elemental::ParameterScope* scope,
                       Elemental::ParameterScope** replacement, int* unknown);
    bool AddDrawParameters(Elemental::Snapshot* snapshot, Elemental::Element* element, Elemental::ParameterScope* scope);
    int GetNumHits() const { return m_numHits; }
    void CountHit() { m_numHits++; }
    Node* FindMarkerByName(const SharedString& name);
    Node* FindJointByName(const SharedString& name);
    void RemoveCarriedItems();
    bool HasWeaponInSlot(unsigned char slot);
    bool NeedsAmmoFor(ResourceId weapon);
    int  GetNumThrowGroups();
    unsigned char GetNumThrowables(int group);
    Adept::Entity* GetThrowable(int group, unsigned char number);
    void StartThrow(int group);
    int  GetMotionVariant() const { return m_motionVariant; }
    void SetCanAim(bool value) { m_unknown4E0 = value; }
    void SetTurnFactors(const Node* factors) { (ObjectHandle<Node>&)m_unknownE08 = factors; }
    void SetUnknown904(bool value) { m_unknown904 = value; }
    void ClearTimedEffect() { m_isProtected = false; }
    void ClearUnknown904() { m_unknown904 = false; }
    bool GetUnknown904() const { return m_unknown904; }
    void SetUnknown998(float value) { m_unknown998 = value; }
    void ClearUnknown924() { m_unknown924 = false; }
    const Adept::PlayerIdentifier& GetRecentAttacker() const { return m_recentAttacker; }
    void SetUnknownF40(const Adept::PlayerIdentifier* player) { m_unknownF40.SetNumber(player); }
    Adept::PlayerIdentifier& GetUnknownF40() { return m_unknownF40; }
    bool IsUnknown988() const { return m_unknown988; }
    bool IsUnknown989() const { return m_unknown989; }
    void SetAreaIndex(int index) { m_areaIndex = index; }
    int  GetAreaIndex() const { return m_areaIndex; }
    bool IsProtected() const { return m_isProtected; }
    void SetProtected(bool value) { m_isProtected = value; }
    void SetTimedEffectTime(float time) { m_timedEffectTime = time; }
    void SetUnknown905(bool value) { m_unknown905 = value; }
    Vec3 GetAimDirection() const { return m_aimDirection; }
    const Vec3& GetAimDirectionReference() const { return m_aimDirection; }
    Vec3 GetAimDirectionByCall() const;
    void PassAntiMagicTo(Biped* character);
    void OrderStartWeapon();
    void SetNextViewMode(int mode) { m_nextViewMode = mode; }
private:
    friend class Weapon;
    void ClimbAt(const ClimbableContact* contact);
    bool BeginsToClimb(float wanted, float view) const;
    friend class BipedGlue;
    friend class srAIEntity;
    friend class ReloadComboHolder;
    friend class MeleeComboHolder;
    friend class WeaponAnimStateEngine;
    friend class WeaponAnimTransitionState;
    friend class BipedAnimStateEngine;
    friend class BipedAnimTransitionState;
    Magic* LookUpMagic(int magic)
    {
        MagicMap::Result found = m_magic.Find(magic);
        if (!found.IsAtEnd())
            return found.GetValue().Get();
        return 0;
    }
    void FindRecentAttacker(Adept::PlayerIdentifier& player, srPlayer* own, double duration) const;
    template <int kNumber>
    struct PoseCallback
    {
        virtual void Apply();
        Biped* m_biped;
    };
    struct HeightCurve
    {
        float Evaluate(float time) const;
        int m_unknown00[6];
    };
    typedef LookupMap<int, ObjectHandle<Tech> > TechMap;
    typedef LookupMap<int, ObjectHandle<Magic> > MagicMap;
    struct EssenceHold
    {
        int   m_id;
        bool  m_isReleased;
        int   m_amount;
        float m_rest;
        float m_delay;
    };
    typedef std::list<EssenceHold*, HeapAllocator<EssenceHold*> > EssenceHolds;
    typedef std::list<DamageEvent, HeapAllocator<DamageEvent> > DamageEvents;
    struct TimedValue
    {
        TimedValue& operator=(const TimedValue& other)
        {
            m_time = other.m_time;
            m_value = other.m_value;
            return *this;
        }
        double m_time;
        float  m_value;
    };
    typedef std::vector<TimedValue, HeapAllocator<TimedValue> > TimedValues;
    struct TurnFactor : public Node
    {
        char  m_unknown0C[0x30];
        float m_speed;
        float m_unknown40;
        float m_unknown44;
        char  m_unknown48[4];
        float m_up;
        float m_side;
    };
    struct TurnFactors : public Node
    {
        char  m_unknown0C[0x10];
        ObjectHandle<TurnFactor>* m_factors;
    };
    struct UseTimes
    {
        unsigned m_used;
        double   m_times[20];
    };
    bool                   m_unknown350;
    Array<ObjectHandle<ObjectAnimStateEngine> > m_bodyAnimations;
    Array<ObjectHandle<WeaponAnimStateEngine> > m_weaponAnimations;
    int                    m_animationSet;
    int                    m_unknown368;
    int                    m_unknown36C;
    int                    m_unknown370[3];
    Array<Node*>           m_unknown37C;
    int                    m_unknown384[8];
    ObjectHandle<Adept::RootJointElement> m_unknown3A4;
    int                    m_unknown3A8[4];
    Angles                 m_unknown3B8;
    Angles                 m_unknown3C4;
    Angles                 m_unknown3D0;
    int                    m_unknown3DC[0x10];
    float                  m_unknown41C;
    int                    m_unknown420[0x16];
    float                  m_unknown478;
    int                    m_unknown47C[6];
    int                    m_motionVariant;
    int                    m_unknown498[0x12];
    bool                   m_unknown4E0;
    ObjectHandle<Adept::Site> m_unknown4E4[8];
    Array<int>             m_unknown504;
    int                    m_unknown50C;
    unsigned               m_unknown510[2];
    int                    m_unknown518[0x3a];
    Array<int>             m_unknown600;
    int                    m_unknown608[3];
    bool                   m_isOverlayStrikeAsked;
    bool                   m_mayAskOverlayStrike;
    bool                   m_isBodyStrikeAsked;
    bool                   m_mayAskBodyStrike;
    int                    m_overlayStrike;
    int                    m_bodyStrike;
    ObjectHandle<Adept::Site> m_unknown620[2];
    int                    m_unknown628[0x3a];
    Vec3                   m_direction;
    int                    m_unknown71C[0x19];
    Array<int>             m_unknown780;
    Array<int>             m_unknown788;
    ObjectHandle<Adept::RootJointElement> m_unknown790;
    Array<int>             m_unknown794;
    Array<Adept::JointElement*> m_unknown79C;
    Array<int>             m_unknown7A4;
    ObjectHandle<Node>     m_unknown7AC;
    PoseCallback<0>        m_firstPersonCallback;
    PoseCallback<1>        m_bodyCallback;
    PoseCallback<2>        m_weaponCallback;
    PoseCallback<3>        m_insideWeaponCallback;
    PoseCallback<4>        m_otherWeaponCallback;
    int                    m_unknown7D8[8];
    int                    m_unknown7F8;
    Array<ObjectHandle<WeaponAnimStateEngine> > m_insideWeaponAnimations;
    int                    m_unknown804;
    int                    m_zoom;
    int                    m_unknown80C;
    bool                   m_unknown810;
    float                  m_unknown814;
    float                  m_unknown818;
    int                    m_unknown81C[3];
    double                 m_unknown828;
    bool                   m_unknown830;
    bool                   m_unknown831;
    bool                   m_isTriggerPulled;
    unsigned char          m_weaponInHand;
    int                    m_unknown834;
    ObjectHandle<Weapon>   m_weapons[4];
    int                    m_unknown848[5];
    int                    m_unknown85C[3];
    float                  m_unknown868;
    Array<int>             m_unknown86C;
    int                    m_unknown874;
    int                    m_unknown878;
    int                    m_unknown87C[3];
    Array<int>             m_unknown888;
    int                    m_unknown890;
    float                  m_unknown894;
    float                  m_unknown898;
    float                  m_unknown89C;
    float                  m_hardening;
    float                  m_unknown8A4;
    float                  m_unknown8A8;
    float                  m_unknown8AC;
    TechMap                m_tech;
    bool                   m_unknown8C4;
    bool                   m_unknown8C5;
    float                  m_unknown8C8;
    int                    m_unknown8CC;
    bool                   m_unknown8D0;
    float                  m_unknown8D4;
    int                    m_unknown8D8;
    Vec3                   m_unknown8DC;
    bool                   m_unknown8E8;
    bool                   m_unknown8E9;
    MagicMap               m_magic;
    int                    m_failedMagic;
    bool                   m_unknown904;
    bool                   m_unknown905;
    bool                   m_unknown906;
    float                  m_unknown908;
    Vec3                   m_unknown90C;
    bool                   m_unknown918;
    float                  m_unknown91C;
    ObjectHandle<Elemental::Light> m_unknown920;
    bool                   m_unknown924;
    Obfuscated<float>      m_essence;
    Obfuscated<int>        m_unknown940;
    Obfuscated<int>        m_unknown958;
    float                  m_essenceDelay;
    EssenceHolds           m_essenceHolds;
    float                  m_unknown980;
    float                  m_smokeAmount;
    bool                   m_unknown988;
    bool                   m_unknown989;
    bool                   m_unknown98A;
    bool                   m_unknown98B;
    double                 m_unknown990;
    float                  m_unknown998;
    bool                   m_isOutside;
    double                 m_outsideTime;
    SharedWString          m_playerName;
    unsigned               m_usedControls;
    double                 m_controlTimes[17];
    UseTimes               m_usedItems;
    UseTimes               m_usedTech;
    unsigned               m_blockedActions;
    int                    m_areaIndex;
    double                 m_unknownB90;
    double                 m_unknownB98;
    double                 m_unknownBA0;
    TimedValues            m_unknownBA8;
    bool                   m_isProtected;
    float                  m_timedEffectTime;
    int                    m_numHits;
    PixelStorm::EffectReference m_timedEffect;
    Vec3                   m_aimDirection;
    bool                   m_unknownBDC;
    Vec3                   m_unknownBE0;
    ObjectHandle<Adept::Entity> m_unknownBEC;
    float                  m_unknownBF0;
    float                  m_unknownBF4;
    HeightCurve            m_unknownBF8;
    float                  m_unknownC10;
    float                  m_unknownC14;
    float                  m_unknownC18;
    float                  m_unknownC1C;
    int                    m_unknownC20[9];
    Vec3                   m_lastPosition;
    Vec3                   m_unknownC50;
    float                  m_unknownC5C;
    Vec3                   m_unknownC60;
    Motion                 m_unknownC6C;
    Motion                 m_unknownC84;
    Motion                 m_unknownC9C;
    Vec3                   m_unknownCB4;
    Vec3                   m_unknownCC0;
    float                  m_unknownCCC;
    float                  m_unknownCD0;
    float                  m_unknownCD4;
    bool                   m_startsJump;
    float                  m_jumpTime;
    Vec3                   m_jumpDirection;
    int                    m_unknownCEC;
    bool                   m_unknownCF0;
    bool                   m_unknownCF1;
    bool                   m_unknownCF2;
    bool                   m_unknownCF3;
    bool                   m_unknownCF4;
    float                  m_unknownCF8;
    bool                   m_isOnGround;
    bool                   m_unknownCFD;
    bool                   m_unknownCFE;
    bool                   m_unknownCFF;
    bool                   m_unknownD00;
    float                  m_unknownD04;
    float                  m_unknownD08;
    float                  m_unknownD0C;
    int                    m_unknownD10;
    float                  m_unknownD14;
    float                  m_unknownD18;
    float                  m_unknownD1C;
    float                  m_unknownD20;
    float                  m_unknownD24;
    float                  m_unknownD28;
    float                  m_unknownD2C;
    float                  m_unknownD30;
    float                  m_unknownD34;
    bool                   m_unknownD38;
    int                    m_unknownD3C[5];
    MaterialId             m_groundMaterial;
    MaterialId             m_climbMaterial;
    Vec3                   m_unknownD58;
    Vec3                   m_unknownD64;
    Vec3                   m_climbNormal;
    Vec3                   m_climbVelocity;
    float                  m_unknownD88;
    float                  m_unknownD8C;
    Array<BipedStep>       m_unknownD90;
    float                  m_unknownD98;
    Vec3                   m_unknownD9C;
    float                  m_unknownDA8;
    int                    m_unknownDAC;
    bool                   m_unknownDB0;
    BipedStep              m_unknownDB4;
    int                    m_unknownDD0;
    Vec3                   m_unknownDD4;
    float                  m_unknownDE0;
    float                  m_unknownDE4;
    float                  m_unknownDE8;
    bool                   m_unknownDEC;
    float                  m_unknownDF0;
    bool                   m_unknownDF4;
    float                  m_unknownDF8;
    Vec3                   m_unknownDFC;
    ObjectHandle<TurnFactors> m_unknownE08;
    int                    m_unknownE0C;
    Matrix4x3              m_unknownE10;
    Matrix4x3              m_unknownE40;
    ObjectHandle<Adept::Site> m_marker;
    ObjectHandle<Adept::Site> m_bodyPoint;
    ObjectHandle<Elemental::Light> m_flashlight;
    DamageEvents           m_damageEvents;
    float                  m_lostHealth;
    Adept::PlayerIdentifier m_recentAttacker;
    Adept::PlayerIdentifier m_lastAttacker;
    double                 m_lastHitTime;
    int                    m_lastHitKind;
    short                  m_lastAttackerIndex;
    Adept::PlayerIdentifier m_unknownF40;
    ObjectHandle<srPlayer> m_player;
    int                    m_unknownF94;
    int                    m_viewMode;
    int                    m_nextViewMode;
    int                    m_unknownFA0;
    unsigned               m_unknownFA4;
    bool                   m_unknownFA8;
    void*                  m_leftFootSolver;
    void*                  m_rightFootSolver;
    int                    m_unknownFB4;
    int                    m_unknownFB8;
    bool                   m_unknownFBC;
};
}
namespace Adept
{
class FDataAggregate;
class GameTypeMapReference;
class Mission;
class Team;
struct GameId
{
    GameId() : m_unknown00(0), m_unknown08(0) {}
    __int64 m_unknown00;
    __int64 m_unknown08;
};
class GameType : public Receiver
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    GameType(ClassData* classData);
    virtual ~GameType();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Activate(ErrorList* errors);
    virtual void NotifyCinemas();
    virtual void UpdateMission();
    virtual bool HasNoMission();
    virtual void SaveState(IO::Stream* stream, ErrorList* errors);
    virtual void LoadState(IO::Stream* stream, ErrorList* errors);
    virtual void CloseCinemas();
    virtual GameId GetGameId() = 0;
    virtual bool CanRespawn(Player* player);
    virtual bool MayRespawn(Player* player);
    virtual void RestoreEquipment(Player* player);
    virtual void MarkForRespawn(Player* player);
    virtual void UseExtraLife(Player* player);
    virtual void Vf1F(Player* player, int amount);
    virtual void Vf20(Player* player, int amount);
    virtual void ApplyNetworkState();
    virtual void CheckMatchWon();
    virtual bool IsMatchOver();
    virtual bool Vf24();
    virtual void StartMatch();
    virtual void EndMatch(bool unknown);
    virtual void Vf27();
    virtual void Vf28();
    virtual bool HasToStayDead(Player* player);
    virtual bool CanRespawnInState(bool unknown);
    virtual bool Vf2B();
    virtual void ShowStatistics(bool isShown);
    struct Unknown2D { int m_unknown00[20]; };
    virtual int Vf2D(Unknown2D unknown);
    virtual float Vf2E();
    virtual int Vf2F();
    virtual float Vf30();
    virtual float Vf31();
    virtual TeamId GetAttackingTeam();
    virtual TeamId GetDefendingTeam();
    virtual int GetNumTeams();
    virtual bool Vf35();
    virtual bool OrderStartWeapons(Entity* character);
    virtual void GiveModeItem(Player* player, bool isForNextLife);
    virtual bool IsNotArtifact(const ResourceId& weapon);
    virtual void GiveRaceAbilities(Entity* character, Player* player);
    virtual bool CanBuy(Player* player);
    virtual const ResourceId& Vf3B();
    virtual void Vf3C(int unknown1, int unknown2, int unknown3);
    virtual void RewardKill(Entity* character, bool isBody) = 0;
    virtual int FindValue(const SharedWString& name, int& number);
    virtual float GetValue(int number, int unknown);
    virtual Mission* GetMission() = 0;
    virtual int GetNumMaps();
    virtual const DisplayString& GetMapTitle(int map);
    virtual const SharedString& Vf43(int map);
    virtual void PickSpawnPoint(const TeamId& team, int unused, Vec3& position, Angles& angles, int unused2);
    virtual void LoadMission(const SharedString& path) = 0;
    virtual void LeaveMatch();
    virtual bool HasSecondPackage(int map);
    virtual bool HasPackage(int map);
    virtual void Reset(bool isMaster);
    virtual void StartNewMatch();
    Team* GetOtherTeam(const Team* team) const;
    Team* FindTeam(const TeamId& team);
    Team* GetTeam(int i) const;
    Team* GetLeadingTeam() const;
    int GetNumPlayers() const;
    SharedString GetMapName(int map) const;
    bool IsStarted() const { return m_isStarted; }
    bool IsTraining() const { return m_unknown68; }
    static ReceiverClassData* s_class;
protected:
    Array<ResourceId>                          m_texts;
    Array<ObjectHandle<GameTypeMapReference> > m_maps;
    bool                                       m_canRespawn;
    float                                      m_unknown30;
    bool                                       m_hasTimeLimit;
    float                                      m_timeLimit;
    DisplayString                              m_title;
    TeamId                                     m_unknown40;
    Array<ObjectHandle<Team> >                 m_teams;
    double                                     m_time;
    bool                                       m_isRunning;
    bool                                       m_isStarted;
    bool                                       m_unknown5A;
    bool                                       m_isMaster;
    bool                                       m_unknown5C;
    int                                        m_unknown60;
    FDataAggregate*                            m_banks;
    bool                                       m_unknown68;
};
}
extern Adept::GameType* g_gameType;
namespace Adept
{
enum GameState
{
    kGameNotRunning = 0,
    kGamePrepare    = 1,
    kGameBuyTime    = 2,
    kGameRunning    = 3,
    kGameOvertime   = 4,
    kGameRoundOver  = 5,
    kGameAfterRound = 6,
    kGameScores     = 7,
    kGameReset      = 8,
    kGameEnd        = 9
};
class GameTypeRounds : public GameType
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    GameState GetState() const { return m_state; }
    GameTypeRounds(ClassData* classData);
    virtual ~GameTypeRounds();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void NotifyCinemas();
    virtual void CheckMatchWon();
    virtual bool IsMatchOver();
    virtual bool Vf24();
    virtual void StartMatch();
    virtual void EndMatch(bool unknown);
    virtual void Vf27();
    virtual bool CanRespawnInState(bool unknown);
    virtual bool Vf2B();
    virtual int FindValue(const SharedWString& name, int& number);
    virtual float GetValue(int number, int unknown);
    virtual void LeaveMatch();
    virtual void Reset(bool isMaster);
    virtual void StartNewMatch();
    virtual double GetTime();
    virtual double GetTimeLeft();
    virtual void StepPrepare();
    virtual void StepBuyTime();
    virtual void StepRunning();
    virtual void StepOvertime();
    virtual void StepRoundOver();
    virtual void StepAfterRound();
    virtual void StepScores();
    virtual void StepReset();
    virtual void StepEnd();
    virtual void EnterPrepare();
    virtual void EnterBuyTime();
    virtual void EnterRunning();
    virtual void EnterOvertime();
    virtual void EnterRoundOver();
    virtual void EnterAfterRound();
    virtual void EnterScores();
    virtual void EnterReset();
    virtual void EnterEnd();
    virtual void LeavePrepare();
    virtual void LeaveBuyTime();
    virtual void LeaveRunning();
    virtual void LeaveOvertime();
    virtual void LeaveRoundOver();
    virtual void LeaveAfterRound();
    virtual void LeaveScores();
    virtual void LeaveReset();
    virtual void LeaveEnd();
    virtual void GoToNextState();
    virtual void RestartRoundClock();
    virtual bool IsRoundRunning();
    virtual bool IsInRound();
    virtual int DecideRound();
    virtual bool Vf6D();
    virtual void Vf6E(int unknown);
    virtual void Vf6F(int unknown);
    virtual void Vf70(int unknown);
    virtual void Vf71(int unknown);
    virtual void SetState(GameState state, bool unknown);
    virtual void LeaveState();
    virtual void EnterState(GameState state);
    GameState GetNextState(GameState state);
    void SetClientState(GameState state, double start, bool unknown, int round);
    void StartOvertime();
    double GetTimeInState();
    double GetTimeSinceStart();
    void AllowExtraBuyTime() { m_hasExtraBuyTime = true; }
    bool IsUnknownC4() const { return m_unknownC4; }
    static ReceiverClassData* s_class;
protected:
    double    m_buyTime;
    double    m_roundOverTime;
    double    m_scoresTime;
    double    m_firstBuyTime;
    double    m_runningTime;
    double    m_overtime;
    double    m_endTime;
    GameState m_state;
    int       m_numRounds;
    int       m_unknownB0;
    bool      m_waitsBeforeFirstRound;
    bool      m_unknownB5;
    int       m_unknownB8;
    int       m_unknownBC;
    int       m_unknownC0;
    bool      m_unknownC4;
    bool      m_unknownC5;
    bool      m_isTeamStateKnown;
    int       m_round;
    double    m_stateStart;
    double    m_matchStart;
    bool      m_isEndOver;
    bool      m_unknownE1;
    bool      m_hasExtraBuyTime;
    double    m_extraBuyTime;
};
}
namespace gaia
{
}
namespace IO
{
}
namespace gaia
{
}
namespace gaia
{
}
namespace gaia
{
}
namespace gaia
{
class SpawnPlaces
{
public:
    SpawnPlaces();
    void FindPlace(const TeamId& team, Vec3& place, Angles& angles, const Array<ObjectHandle<Node> >& places, int unknown1,
                   int unknown2);
    void Clear();
    void Update();
private:
    struct Place
    {
        AIMap::PositionInfo m_position;
        float               m_time;
    };
    typedef std::vector<Place, HeapAllocator<Place> > Places;
    Places        m_places;
    Generic::Lock m_lock;
};
}
namespace gaia
{
class botNameTable;
class ScriptStringTable;
class gaiaGameType : public Adept::GameTypeRounds
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    gaiaGameType(ClassData* classData);
    virtual ~gaiaGameType();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void StartMatch();
    virtual void LeaveMatch();
    virtual void Reset(bool isMaster) { Adept::GameTypeRounds::Reset(isMaster); }
    virtual void EnterBuyTime();
    virtual void PrepareMissionStep();
    virtual void RunMissionStep();
    virtual void FinishMissionStep();
    virtual void SetupBots();
    virtual void BalanceTeams() = 0;
    virtual void RequestSetupBots();
    virtual bool Vf7B()
    {
        if (IsRoundRunning())
            return true;
        if (m_state == Adept::kGameBuyTime)
            return true;
        if (m_state != Adept::kGameRoundOver)
            return false;
        return true;
    }
    virtual void Vf7C(bool unknown);
    Encounter* FindEncounter(const TeamId& team);
    Encounter* FindSmallestEncounter();
    Encounter* GetEncounter(int i);
    void LoadEncounters();
    // The names of the bots. Without a table all are called "Bot".
    const wchar_t* TakeBotName();
    const wchar_t* TakeBotName(const SharedWString& name);
    void AddBotName(const wchar_t* name);
    ResourceId GetUnknown110() const { return m_unknown110; }
    const wchar_t* FindText(const SharedWString& name);
    static Adept::ReceiverClassData* s_class;
protected:
    ObjectList<Encounter> m_encounters;
    bool                  m_unknown100;
    ResourceId            m_unknown108;
    ResourceId            m_unknown110;
    int                   m_stepsToSetup;
    ResourceId            m_botNamesFile;
    botNameTable*         m_botNames;
    ResourceId            m_textsFile;
    ScriptStringTable*    m_texts;
    ResourceId            m_encountersFile;
    int                   m_unknown148;
    int                   m_unknown14C;
};
}
namespace sr
{
class BuyMenu : public IO::Cachable
{
public:
    struct Ability
    {
        Ability() {}
        ~Ability() {}
        int      m_number;
        unsigned m_price;
        unsigned m_upkeep;
    };
    struct Weapon
    {
        Weapon() {}
        ~Weapon() {}
        ResourceId m_file;
        unsigned   m_price;
        unsigned   m_ammoPrice;
        unsigned   m_upkeep;
    };
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);
    BuyMenu(ClassData* classData);
    virtual ~BuyMenu();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    int GetAbilityPrice(int item);
    int GetAbilityUpkeep(int item);
    int GetWeaponUpkeep(ResourceId weapon);
    unsigned FindWeaponPrice(ResourceId weapon);
    unsigned GetKey() const { return m_id.m_low; }
    static unsigned Mix(const unsigned& value, unsigned key) { return (~key & value) | (~value & key); }
    static NodeClassData* s_class;
    Array<Ability> m_tech;
    Array<Ability> m_magic;
    Array<Weapon>  m_weapons;
private:
    int               m_unknown58;
    Array<ResourceId> m_texts;
    DisplayString     m_text64;
    DisplayString     m_text68;
    DisplayString     m_text6C;
    DisplayString     m_text70;
    DisplayString     m_text74;
    DisplayString     m_text78;
    DisplayString     m_text7C;
    DisplayString     m_text80;
    DisplayString     m_text84;
    DisplayString     m_text88;
    DisplayString     m_text8C;
    DisplayString     m_text90;
    DisplayString     m_text94;
    DisplayString     m_text98;
    DisplayString     m_text9C;
    DisplayString     m_textA0;
    DisplayString     m_textA4;
    DisplayString     m_textA8;
    DisplayString     m_textAC;
    DisplayString     m_textB0;
    DisplayString     m_textB4;
    DisplayString     m_textB8;
    DisplayString     m_textBC;
    DisplayString     m_textC0;
    DisplayString     m_textC4;
    float             m_unknownC8;
    ResourceId        m_unknownD0;
    ResourceId        m_unknownD8;
    ResourceId        m_unknownE0;
    ResourceId        m_unknownE8;
    ResourceId        m_unknownF0;
    ResourceId        m_unknownF8;
};
}
namespace sr
{
class ShopReference
{
public:
    ShopReference() : m_value(0) {}
    __forceinline ~ShopReference()
    {
        CountedNode* object = (CountedNode*)FindObject(m_value);
        if (object)
        {
            long left = InterlockedDecrement(&object->m_userCount);
            if (left == 0)
                object->Node::Release();
        }
    }
    BuyMenu* Get() const { return (BuyMenu*)FindObject(m_value); }
    ShopReference& operator=(BuyMenu* shop)
    {
        ((NodeReferenceBase*)this)->Assign(shop);
        return *this;
    }
private:
    unsigned m_value;
};
}
namespace sr
{
enum SpellNumber {};
class srGameTypeRaceData : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);
    srGameTypeRaceData(ClassData* classData);
    virtual ~srGameTypeRaceData();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual ResourceId GetLook(const int& team);
    ResourceId PickRandomLook(const int& team);
    static NodeClassData* s_class;
    typedef std::vector<SpellNumber, HeapAllocator<SpellNumber> > ItemVector;
    typedef std::vector<ResourceId, HeapAllocator<ResourceId> > LookVector;
    ResourceId        m_firstLook;
    ResourceId        m_secondLook;
    Array<ResourceId> m_texts;
    ItemVector        m_items;
    DisplayString     m_title;
    int               m_quickItems[3];
    int               m_moneyBonus;
    int               m_unknown4C;
    int               m_unknown50;
    int               m_unknown54;
    ResourceId        m_startWeapon;
    ResourceId        m_secondStartWeapon;
    ResourceId        m_unknown68;
    ResourceId        m_unknown70;
    ResourceId        m_unknown78;
    SharedString      m_unknown80;
    int               m_race;
    int               m_quickSlot;
    bool              m_unknown8C;
    LookVector        m_firstLooks;
    LookVector        m_secondLooks;
};
class srGameTypeSound : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);
    srGameTypeSound(ClassData* classData);
    virtual ~srGameTypeSound();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    void Play();
    static NodeClassData* s_class;
    SharedWString m_name;
    int           m_state;
    float         m_time;
    bool          m_isTimeInState;
    bool          m_wasPlayed;
    int           m_round;
};
}
namespace gaia
{
}
namespace sr
{
class ObjectManager;
class sitAware;
class srMission;
struct Scoreboard;
struct KillFlags
{
    unsigned short m_value;
};
class srGameType : public gaia::gaiaGameType
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    srGameType(ClassData* classData);
    virtual ~srGameType();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void NotifyCinemas();
    virtual void UpdateMission();
    virtual Adept::GameId GetGameId();
    virtual bool MayRespawn(Adept::Player* player);
    virtual void RestoreEquipment(Adept::Player* player) = 0;
    virtual void MarkForRespawn(Adept::Player* player);
    virtual void UseExtraLife(Adept::Player* player);
    virtual void Vf1F(Adept::Player* player, int amount);
    virtual void Vf20(Adept::Player* player, int amount);
    virtual void ApplyNetworkState();
    virtual void CheckMatchWon();
    virtual void StartMatch();
    virtual void EndMatch(bool unknown);
    virtual void Vf27();
    virtual bool CanRespawnInState(bool unknown);
    virtual bool Vf2B();
    virtual void ShowStatistics(bool isShown);
    virtual float Vf2E();
    virtual int Vf2F();
    virtual float Vf30();
    virtual float Vf31();
    virtual bool OrderStartWeapons(Adept::Entity* character);
    virtual void GiveRaceAbilities(Adept::Entity* character, Adept::Player* player);
    bool IsWantedLoadOut(const LoadOutPref* pref, const TeamId& team);
    virtual bool CanBuy(Adept::Player* player);
    virtual const ResourceId& Vf3B();
    virtual void RewardKill(Adept::Entity* character, bool isBody);
    virtual Adept::Mission* GetMission();
    virtual void PickSpawnPoint(const TeamId& team, int unused, Vec3& position, Angles& angles, int unused2);
    virtual void LoadMission(const SharedString& path);
    virtual void LeaveMatch();
    virtual void Reset(bool isMaster);
    virtual void StartNewMatch();
    virtual double GetTime();
    virtual double GetTimeLeft();
    virtual void StepPrepare();
    virtual void StepBuyTime();
    virtual void StepAfterRound();
    virtual void StepScores();
    virtual void StepReset();
    virtual void StepEnd();
    virtual void EnterPrepare();
    virtual void EnterBuyTime();
    virtual void EnterRunning();
    virtual void EnterOvertime();
    virtual void EnterRoundOver();
    virtual void EnterAfterRound();
    virtual void EnterScores();
    virtual void EnterReset();
    virtual void EnterEnd();
    virtual void LeaveBuyTime();
    virtual void LeaveScores();
    virtual void LeaveReset();
    virtual void RestartRoundClock();
    virtual int DecideRound();
    virtual bool Vf6D();
    virtual void Vf6E(int unknown);
    virtual void Vf6F(int unknown);
    virtual void Vf70(int unknown);
    virtual void Vf71(int unknown);
    virtual void SetState(Adept::GameState state, bool unknown);
    virtual void EnterState(Adept::GameState state);
    virtual void BalanceTeams();
    virtual void RequestSetupBots();
    virtual void SetupBots();
    virtual unsigned GetObjectiveMoney(const srPlayer* player);
    virtual int GetKillMoney(const srPlayer* player);
    virtual int GetHelpMoney(const srPlayer* player);
    virtual int GetFriendlyFireMoney(const srPlayer* player);
    virtual int GetReceivedMoney(const srPlayer* player);
    virtual int GetGivenMoney(const srPlayer* player);
    virtual int GetPlayerWorth(srPlayer* player);
    virtual int GetEquipmentValue(srPlayer* player);
    virtual int GetCarrierKillMoney();
    virtual void Vf86(Adept::Entity* character, int unknown1, int unknown2, int unknown3);
    virtual bool IsCarrier(const Biped* character);
    virtual void RewardTeamHelp(Biped* character, DamageEvent* event);
    virtual void PauseAI();
    virtual void ResumeAI();
    virtual void GiveStartWeapons(Adept::Player* player, bool isForNextLife, Adept::Entity* character);
    virtual bool ResetEconomy(srPlayer* player, bool keepsMoney, bool losesEquipment, bool isForced);
    virtual bool BalanceTeamMoney(int numPlayers, Adept::Team* team);
    virtual void ResetCountdowns();
    virtual bool HasRespawnedPlayer();
    virtual void EndRoundWithWinner(int team);
    virtual unsigned GetPlayerMoney(const Adept::PlayerIdentifier& player);
    virtual void AwardRound(const TeamId& winner, int winAmount, int lossAmount, int winReason, int lossReason);
    virtual bool Vf93(int unknown);
    virtual bool Vf94();
    virtual float Vf95();
    virtual void ShowEffect(ResourceId effect, const Matrix4x3* transform);
    virtual const ObjectHandle<Weapon>& GetCarriedThing(int number) = 0;
    virtual bool IsArtifactCarried();
    virtual int GetNumCarriedThings() = 0;
    virtual void ReturnArtifact(Weapon* artifact) = 0;
    virtual void RemoveArtifact() = 0;
    virtual bool IsCarriedBy(const Adept::PlayerIdentifier& player);
    virtual bool IsArtifactAtHome();
    virtual gaia::AreaOfOperation* GetGoalArea(const TeamId& team) = 0;
    virtual bool MayGoToOvertime();
    virtual void SendPlayerKilled(const Adept::PlayerIdentifier& killer, const Adept::PlayerIdentifier& victim, unsigned char minion,
                                  KillFlags flags, int damageType);
    virtual bool WasArtifactAtHome();
    virtual int GetCarryingTeam();
    virtual void ShowScores(bool isShown);
    virtual void FillScoreboard(Scoreboard* scores);
    void AddHandicap(srPlayer* player, int amount, int unused);
    void AddHandicap(const Adept::PlayerIdentifier& player, int amount, int unused);
    void AddTeamHandicap(Adept::Team* team, int amount, int unused);
    void ResetHandicap(srPlayer* player);
    void ResetHandicap(const Adept::PlayerIdentifier& player);
    void ResetTeamHandicap(Adept::Team* team);
    void ResetHandicaps();
    bool HasNoLastingEffects() const { return m_unknown29B; }
    int GetHandicap(const srPlayer* player);
    int GetHandicapBonus(srPlayer* player);
    int GetSecondHandicap(const srPlayer* player);
    int  GetStartMoney() const { return m_startMoney; }
    int  GetRound() const { return m_round; }
    int  GetUnevenSteps() const { return m_unevenSteps; }
    int  GetSmallSteps() const { return m_smallSteps; }
    bool IsMaster() const { return m_isMaster; }
    srGameTypeRaceData* GetRaceDataAt(int i);
    srGameTypeRaceData* FindRaceData(ResourceId look);
    srGameTypeRaceData* GetRaceData(Adept::Entity* character);
    PCNetwork::RaceIdentifier FindRace(ResourceId look);
    PCNetwork::RaceIdentifier FindRaceByNumber(int race);
    ResourceId GetRaceUnknown78(ResourceId look);
    int GetRaceMoney(const ResourceId& look);
    int GetRaceMoney(srPlayer* player);
    void GiveRaceItems(srPlayer* player, Adept::Entity* character);
    void GiveRaceItemsToAll();
    void SendExtraLives(int lives, TeamId team);
    void SendRoundEnd(int reason, TeamId winner);
    static void GiveAbility(ObjectManager* manager, srPlayer* player, int ability, int slot);
    unsigned GetAbilityPrice(int item);
    unsigned GetWeaponPrice(ResourceId weapon);
    unsigned GetAmmoPrice(ResourceId weapon);
    const ResourceId& GetAnnouncerVoice() const { return m_unknown370; }
    void GiveMoney(srPlayer* player, int amount, int score, bool isShared, int reason, const Adept::PlayerIdentifier& partner, int damageType,
                   int count);
    void GiveMoney(const Adept::PlayerIdentifier& player, int amount, int score, bool isShared, int reason,
                   const Adept::PlayerIdentifier& partner, int damageType, int count);
    void GiveMoney(srPlayer* player, int amount, bool isShared, int reason, const Adept::PlayerIdentifier& partner, int damageType,
                   int count);
    void GiveMoney(const Adept::PlayerIdentifier& player, int amount, bool isShared, int reason, const Adept::PlayerIdentifier& partner,
                   int damageType, int count);
    void GiveTeamMoney(Adept::Team* team, int amount, int reason, int count);
    void PayBleedOutReward(Adept::Entity* character, int unused);
    void PayCarryRewards(const TeamId& winner);
    void PayDamageRewards();
    void ShowHumanPlayersHud();
    bool IsOnlyHumanInMenu();
    void SetupWaitingPlayers();
    void SaveAllEquipment(bool isForNextLife);
    void RequestAllSavedEquipment();
    void UseAllSavedEquipment();
    void CallForAllPlayers(int unknown);
    void PayUpkeepOfAll();
    void SetupJoiningPlayer(srPlayer* player, bool unknown1, bool unknown2, bool waits, Adept::Entity* character);
    int CountMoney(Adept::Team* team);
    int CountAlive(Adept::Team* team);
    int CountHumans(Adept::Team* team);
    int CountPlayers(Adept::Team* team);
    int CountBots(Adept::Team* team);
    int CountMoney(const TeamId& team);
    int CountAlive(const TeamId& team);
    int CountHumans(const TeamId& team);
    int CountPlayers(const TeamId& team);
    int CountBots(const TeamId& team);
    int CountHumans();
    Adept::Team* FindLastTeamAlive();
    int GetNumBots(unsigned team, int* unknown);
    void AddBots(Adept::Team* team, int count);
    void RemoveBots(Adept::Team* team, int count);
    void RenameBots(const srPlayer* player);
    void NotifyEncounters(const srPlayer* player, bool unknown1, int unknown2, int unknown3, bool unknown4);
    void PlayTimedSounds();
    void ResetTimedSounds();
    bool IsOwnCharacter(Adept::Entity* character);
    void SetUnknown29C(bool value) { m_unknown29C = value; }
    typedef std::vector<srGameTypeSound*, HeapAllocator<srGameTypeSound*> > SoundVector;
    typedef std::vector<srGameTypeRaceData*, HeapAllocator<srGameTypeRaceData*> > RaceVector;
    static Adept::ReceiverClassData* s_class;
protected:
    int                      m_killingBlowMoney;
    int                      m_killMoney;
    int                      m_lifeKillMoney;
    int                      m_resurrectedKillMoney;
    int                      m_minionKillMoney;
    int                      m_bodyKillMoney;
    int                      m_unknown168;
    int                      m_firstPickupMoney;
    int                      m_carrierKillMoney;
    int                      m_carrySucceedMoney;
    int                      m_carryFailMoney;
    int                      m_resurrectMoney;
    int                      m_healMoney;
    int                      m_winMoney;
    int                      m_timeOutMoney;
    int                      m_moneyPerSecond;
    int                      m_maxTimeMoney;
    int                      m_defenderWinMoney;
    int                      m_joinMoneyPerRound;
    int                      m_moneyStep;
    float                    m_partnerShare;
    int                      m_endRoundMoney;
    int                      m_unknown1A8;
    int                      m_unknown1AC;
    int                      m_unknown1B0;
    float                    m_friendlyFireScale;
    int                      m_helpMoney;
    float                    m_helpThreshold;
    bool                     m_unknown1C0;
    bool                     m_unknown1C1;
    int                      m_unknown1C4;
    ResourceId               m_unknown1C8;
    ResourceId               m_unknown1D0;
    int                      m_unknown1D8;
    float                    m_unknown1DC;
    int                      m_unknown1E0;
    float                    m_unknown1E4;
    SoundVector              m_sounds;
    float                    m_unknown1F8;
    double                   m_networkTime;
    bool                     m_hasBots;
    bool                     m_shallBalance;
    bool                     m_unknown20A;
    gaia::SpawnPlaces*       m_spawnPlaces;
    ObjectHandle<srMission>  m_mission;
    ResourceId               m_shopFile;
    double                   m_unknown220;
    double                   m_unknown228;
    double                   m_unknown230;
    double                   m_unknown238;
    bool                     m_unknown240;
    bool                     m_unknown241;
    double                   m_unknown248;
    bool                     m_unknown250;
    int                      m_numAIPauses;
    RaceVector               m_races;
    int                      m_startMoney;
    float                    m_unknown26C;
    bool                     m_unknown270;
    float                    m_livesByLead[5];
    float                    m_balanceShare;
    int                      m_balanceLimit;
    double                   m_unknown290;
    bool                     m_canPauseAI;
    bool                     m_unknown299;
    bool                     m_humansRespawn;
public:
    bool                     m_unknown29B;
    const TeamId& GetRoundWinner() const { return m_unknown2C8; }
    float GetUnknown1F8() const { return m_unknown1F8; }
    bool GetUnknown20A() const { return m_unknown20A; }
    int  GetExtraLives() const { return m_unknown2C0; }
    const TeamId& GetExtraLivesTeam() const { return m_unknown2C4; }
    unsigned GetEndReason() const { return m_unknown2CC; }
protected:
    bool                     m_unknown29C;
    float                    m_unknown2A0;
    int                      m_unknown2A4;
    float                    m_unknown2A8;
    float                    m_unknown2AC;
    bool                     m_unknown2B0;
    float                    m_unknown2B4;
    float                    m_unknown2B8;
    TeamId                   m_winner;
    int                      m_unknown2C0;
    TeamId                   m_unknown2C4;
    TeamId                   m_unknown2C8;
    unsigned                 m_unknown2CC;
    bool                     m_unknown2D0;
    ResourceId               m_startWeapon;
    ResourceId               m_secondStartWeapon;
    int                      m_unevenSteps;
    int                      m_smallSteps;
public:
    SharedWString            m_endTexts0[2];
    SharedWString            m_endTexts1[2];
    SharedWString            m_endTexts2[2];
    SharedWString            m_endTexts3[2];
    SharedWString            m_endTexts4[2];
protected:
    SharedWString            m_teamSounds5[2];
    SharedWString            m_unknown320;
    SharedWString            m_unknown324;
    bool                     m_isAIPaused;
    int                      m_handicapPerRound;
    int                      m_handicapDivisor;
    int                      m_handicapBonusDivisor;
    int                      m_handicapScale;
    int                      m_secondHandicapDivisor;
    int                      m_unknown340;
    double                   m_unknown348;
    int                      m_handicapBonuses[5];
    ResourceId               m_unknown368;
    ResourceId               m_unknown370;
    sitAware*                m_sitAware;
    ShopReference            m_shop;
    bool                     m_unknown380;
    unsigned                 m_teamSizes[2];
    bool                     m_areStatisticsShown;
    bool                     m_areScoresShown;
    double                   m_unknown390;
};
}
namespace Connect
{
class NodeCache
{
public:
    static void* operator new(unsigned int size)
    {
        void* block = Mem_AllocWithTlsHeap(size, g_gameHeap);
        if (block == 0)
            throw std::bad_alloc();
        return block;
    }
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }
    NodeCache();
    ~NodeCache();
    virtual void Clear();
    virtual void Vf01() {}
    virtual bool Return(Node* object, const ResourceId& id);
    virtual Node* Take(const ResourceId& id, void* unknown);
private:
    void* m_objects;
    void* m_limits;
};
}
namespace gaia
{
class gaiaMission;
class AICache : public Connect::NodeCache
{
public:
    virtual void Clear();
    void TakeBack(Node* object);
    AI* TakeAI(const ResourceId& id);
    void Fill(gaiaMission* mission);
};
}
namespace Adept
{
class Cinema : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    Cinema(ClassData* classData);
    virtual ~Cinema();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual const SharedWString* GetName();
    virtual void LoadObjects() = 0;
    virtual void UnloadObjects() = 0;
    virtual void AddObject(Receiver* object);
    virtual void RemoveObject(Receiver* object);
    virtual bool Contains(Receiver* object);
    virtual void Close();
    virtual bool IsFinished();
    virtual void Start();
    virtual void End();
    virtual void Vf17();
    virtual void Update();
    virtual void OnPlayerMoved(const Vec3& place, const Angles& direction);
    bool IsMain() const { return m_isMain; }
    static NodeClassData* s_class;
protected:
    SharedWString        m_name;
    Array<ResourceId>    m_objectFiles;
    ObjectList<Receiver> m_objects;
    bool                 m_isEnding;
    bool                 m_isMain;
};
}
namespace Adept
{
class DropZone;
class Mission : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    Mission(ClassData* classData);
    virtual ~Mission();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void NotifyCinemas();
    virtual void Update();
    virtual bool IsNoCinemaRunning();
    virtual void SaveState(IO::Stream* stream, ErrorList* errors);
    virtual void LoadState(IO::Stream* stream, ErrorList* errors);
    virtual void CloseCinemas();
    virtual void LoadScript() = 0;
    virtual void StartCinema(const SharedWString& name);
    virtual void EndCinema(const SharedWString& name);
    Cinema* FindCinema(const SharedWString& name);
    Cinema* FindCinema(Receiver* object);
    void RemoveObject(Receiver* object);
    void RemoveCinema(Cinema* cinema);
    void EndCinemas();
    void LoadCinemas();
    const ObjectHandle<Cinema>& GetMainCinema() const { return m_mainCinema; }
    const Array<ObjectHandle<DropZone> >& GetDropZones() const { return m_dropZones; }
    int GetNumDropZones() const { return m_dropZones.GetSize(); }
    DropZone* GetDropZone(int i) const { return m_dropZones[i].LookUp(); }
    static NodeClassData* s_class;
protected:
    ObjectHandle<Cinema>                               m_mainCinema;
    ObjectList<Cinema>                                 m_runningCinemas;
    std::vector<ResourceId, HeapAllocator<ResourceId> > m_cinemaFiles;
    ObjectList<Cinema>                                 m_cinemas;
    Array<ObjectHandle<DropZone> >                     m_dropZones;
    Array<ResourceId>                                  m_unknown48;
    ResourceId                                         m_unknown50;
    ObjectHandle<Node>                                 m_unknown58;
    ResourceId                                         m_unknown60;
    FDataAggregate*                                    m_banks;
};
}
namespace gaia
{
class MissCineCoreAI;
class CSoundArea;
class gaiaMission : public Adept::Mission
{
public:
    typedef AreaOfOperation::Areas Areas;
    typedef std::vector<ResourceId, GaiaAllocator<ResourceId> > ResourceIds;
    enum { kNumAreaKinds = 8, kAreaKindTone = 6, kAreaKindSound = 7, kAreaKindAll = 9 };
    static void RegisterClass();
    static void UnregisterClass();
    gaiaMission(ClassData* classData);
    virtual ~gaiaMission();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Update();
    virtual void LoadState(IO::Stream* stream, ErrorList* errors);
    virtual void LoadScript();
    virtual void PrepareStep();
    virtual void RunStep();
    virtual void FinishStep();
    AreaOfOperation* GetArea(int i, int kind);
    int GetAreaIndex(AreaOfOperation* area, int kind);
    const Areas& GetAreas() const { return m_areas[0]; }
    const Areas& GetAreas(int kind) const { return m_areas[kind]; }
    AreaOfOperation* FindAreaAt(const Vec3& place, float distance, int kind);
    void CollectAreasAt(const Vec3& place, ObjectList<AreaOfOperation>& areas, float distance, int kind);
    const ObjectHandle<MissCineCoreAI>& GetCoreAI() const { return m_coreAI; }
    AICache* GetCache() const { return m_cache; }
    static NodeClassData* s_class;
protected:
    struct SpareObject
    {
        SpareObject() {}
        SpareObject(ResourceId id, int count) : m_id(id), m_count(count) {}
        ResourceId m_id;
        int        m_count;
    };
    typedef std::vector<SpareObject, GaiaAllocator<SpareObject> > SpareObjects;
    void LoadEncounters();
    void LoadTriggers();
    void NameTriggers();
    SpareObjects                 m_spareObjects;
    AICache*                     m_cache;
    int                          m_unknown84;
    int                          m_unknown88;
    bool                         m_unknown8C;
    ObjectList<Trigger>          m_triggers;
    ObjectList<Trigger>          m_unknownA0;
    ResourceIds                  m_triggerListIds;
    ResourceIds                  m_areaFileIds;
    Areas                        m_areas[kNumAreaKinds];
    CSoundArea*                  m_soundArea;
    ResourceIds                  m_encounterFiles;
    ResourceId                   m_script;
    ObjectHandle<MissCineCoreAI> m_coreAI;
    bool                         m_isLoaded;
};
}
namespace sr
{
class teamMapData;
class ProjectileCache : public Connect::NodeCache
{
public:
    ProjectileCache() {}
    void Fill(const gaia::gaiaMission* mission);
};
class srMission : public gaia::gaiaMission
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);
    srMission(ClassData* classData);
    virtual ~srMission();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void ShowArtifactFree(bool isAtHome) {}
    virtual void ShowArtifactCarried(const TeamId& team) {}
    virtual void ShowCarrierInGoal(const TeamId& team) {}
    void ResolvePlanAreas();
    bool FindMinionPlace(const Vec3& position, Vec3& place);
    void NoteMinionSeal(const Adept::Entity* seal);
    void ForgetMinionSeal(const Adept::Entity* seal);
    bool HasRoomForCrystal(const Vec3& place);
    Vec3 FindCrystalPlace(const Vec3& position);
    void NoteCrystalPlace(const Vec3& place);
    void ForgetCrystalPlace(const Vec3& place);
    int       GetFirstBotSkill() const { return m_unknown84; }
    int       GetSecondBotSkill() const { return m_unknown88; }
    bool      HasNoEnemies() const { return m_unknown8C; }
    static NodeClassData* s_class;
    struct Projectile
    {
        Projectile() {}
        Projectile(const ResourceId& id, int count) : m_id(id), m_count(count) {}
        ResourceId m_id;
        int        m_count;
    };
    typedef std::vector<Projectile> Projectiles;
protected:
    enum { kAreaKindCrystals = 2, kAreaKindMinions = 5 };
public:
    ResourceId                m_unknown178;
    Matrix4x3                 m_unknown180;
    ResourceId                m_unknown1B0;
    ResourceId                m_unknown1B8;
protected:
    ObjectList<Adept::Entity> m_minionSeals;
    Array<Vec3>               m_crystalPlaces;
    Projectiles               m_projectiles;
    ProjectileCache*          m_projectileCache;
    teamMapData*              m_plans;
public:
    bool                      m_unknown1F0;
    bool                      m_unknown1F1;
    bool                      m_unknown1F2;
};
}
namespace sr
{
class srMissionDeathMatch : public srMission
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);
    srMissionDeathMatch(ClassData* classData);
    virtual ~srMissionDeathMatch();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    const ResourceId& GetArtifact() const { return m_artifact; }
    const Vec3& GetArtifactPlace() const { return m_artifactPlace; }
    static NodeClassData* s_class;
private:
    ResourceId m_artifact;
    Vec3       m_artifactPlace;
};
class srGameTypeDeathMatch : public srGameType
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);
    srGameTypeDeathMatch(ClassData* classData);
    virtual ~srGameTypeDeathMatch();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void NotifyCinemas();
    virtual void UpdateMission();
    virtual bool CanRespawn(Adept::Player* player);
    virtual void RestoreEquipment(Adept::Player* player);
    virtual bool HasToStayDead(Adept::Player* player);
    virtual bool Vf35();
    virtual void GiveModeItem(Adept::Player* player, bool isForNextLife);
    virtual void StepPrepare();
    virtual void StepBuyTime();
    virtual void EnterPrepare();
    virtual void EnterRunning();
    virtual void EnterRoundOver();
    virtual int DecideRound();
    virtual const ObjectHandle<Weapon>& GetCarriedThing(int number);
    virtual bool IsArtifactCarried();
    virtual int GetNumCarriedThings();
    virtual void ReturnArtifact(Weapon* artifact);
    virtual void RemoveArtifact();
    virtual bool IsCarriedBy(const Adept::PlayerIdentifier& player);
    virtual gaia::AreaOfOperation* GetGoalArea(const TeamId& team);
    virtual short GetArtifactIndex();
    virtual void TakeArtifact(unsigned short index);
    const TeamId& GetCarriers() const { return m_carryingTeam; }
    static Adept::ReceiverClassData* s_class;
private:
    static bool OnArtifactCreated(Adept::OrderForm* order, Node* object, void* context);
    srMissionDeathMatch* GetMap() { return (srMissionDeathMatch*)GetMission(); }
    void SetArtifact(const Weapon* artifact);
    void RequestAllEquipment();
    void SaveEquipmentOfPlayers(bool isForNextLife);
    void AddMarkers();
    ResourceId                m_modeItem;
    ResourceId                m_endEffects0[2];
    ResourceId                m_endEffects1[2];
    ResourceId                m_endEffects2[2];
    ResourceId                m_endEffects3[2];
    bool                      m_hasArtifact;
    DisplayString             m_artifactText;
    float                     m_returnDelay;
    double                    m_lastCarried;
    bool                      m_isReturnDue;
    TeamId                    m_lastTeam;
    bool                      m_isAtHome;
    bool                      m_isNearHome;
    bool                      m_isReturned;
    bool                      m_isPickedUp;
    bool                      m_isDropped;
    bool                      m_isPickupPaid;
    bool                      m_isPickupAnnounced;
    bool                      m_wasMoved;
    bool                      m_isDropAnnounced;
    TeamId                    m_carryingTeam;
    TeamId                    m_lastCarryingTeam;
    bool                      m_unknown414;
    bool                      m_wasNearHome;
    bool                      m_unknown416;
    bool                      m_hasLeftHome;
    Vec3                      m_lastPlace;
    Adept::PlayerIdentifier   m_firstCarrier;
    ObjectHandle<Weapon> m_artifact;
    ResourceId                m_artifactModel;
};
}
namespace sr
{
struct WeaponUse
{
    struct UnsetTime
    {
        UnsetTime() : m_low(0), m_high(0x80000000) {}
        const Netlib::NetTime& Get() const { return (const Netlib::NetTime&)*this; }
        unsigned m_low;
        unsigned m_high;
    };
    enum { kNoBone = 0xff };
    WeaponUse();
    WeaponUse& operator=(const WeaponUse& other);
    bool                            m_hasPlace;
    bool                            m_isFromEye;
    bool                            m_isStrike;
    bool                            m_unknown03;
    bool                            m_unknown04;
    unsigned char                   m_bone;
    bool                            m_isClose;
    bool                            m_isAimAssisted;
    int                             m_strike;
    ObjectHandle<Havok::Collidable> m_target;
    MaterialId                      m_material;
    Vec3                            m_place;
    Vec3                            m_start;
    int                             m_unknown2C;
    UnsetTime                       m_time;
};
}
namespace sr
{
class WorldChange;
class WorldUpdate;
struct LockedUpdates
{
    LockedUpdates() { InitializeCriticalSection(m_section); }
    ~LockedUpdates() { DeleteCriticalSection(m_section); }
    std::list<WorldUpdate*, HeapAllocator<WorldUpdate*> > m_updates;
    int                                                   m_section[6];
};
class WeaponUseMessage
{
public:
    ~WeaponUseMessage() throw();
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }
    int                  m_unknown00[0x10];
    WeaponUse            m_use;
    ObjectHandle<Weapon> m_weapon;
};
class WorldUpdateHistory
{
public:
    static void* operator new(unsigned int size)
    {
        void* block = Mem_AllocWithTlsHeap(size, g_shadowrunHeap);
        if (block == 0)
            throw std::bad_alloc();
        return block;
    }
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }
    WorldUpdateHistory(const Netlib::DyconetConnectionIndex& receiver) throw();
    ~WorldUpdateHistory() throw();
    int  HasUpdates();
    void SendAll(int unknown);
    void Clear();
private:
    int m_unknown00[0x1c];
};
}
namespace sr
{
class ObjectManager : public Adept::EntityManager
{
public:
    ObjectManager(bool usesThreads);
    ~ObjectManager();
    virtual void AddEntity(Adept::Entity* entity);
    virtual void RemoveEntity(Adept::Entity* entity);
    virtual void SetEntityTeam(Adept::Entity* entity, TeamId team);
    virtual void RequestTeam(Adept::Player* player, TeamId team);
    virtual void Vf04();
    virtual void Vf06();
    virtual void Vf07();
    virtual void Vf08();
    virtual void RunObjects();
    virtual void Vf14();
    virtual void Vf15();
    virtual void Vf19(double time);
    virtual void Vf1A();
    virtual void Vf1B();
    virtual void Vf1C();
    virtual void Vf1D();
    virtual void Vf1E();
    virtual void Vf1F();
    virtual void Vf20();
    virtual void Vf21();
    virtual void SetEntityGroup(Adept::Entity* entity, int group);
    virtual void Vf24();
    virtual void Vf25(int time, int unknown);
    void ReportLanding(Biped* biped, float damage);
    void QueueChange(WorldChange* change);
    void QueueBindingChange(Biped* owner, int equipment, Object* object, bool isBound);
    void AddCrystal(Object* crystal, Biped* owner, int limit);
    void RemoveCrystal(Object* crystal, Biped* owner);
    void QueueMagicObject(Biped* owner, int magic, const Vec3& place, const Angles& angles, Object* target, int group);
    Biped* RespawnPlayer(srPlayer* player, const Vec3& position, const Angles& angles, bool isForced, int unknown);
    void RequestResurrection(Biped* caster);
    void UseWeapons();
    void DeletePoolObjects(int pool);
    void DeleteTrackedObjects();
    bool DecidesTeams() const { return m_decidesTeams; }
    void RequestWeapon(srPlayer* player, const ResourceId& weapon, unsigned char slot, int unknown);
    void RequestAmmo(srPlayer* player, int unknown1, int unknown2);
    void RequestGift(srPlayer* player, int unknown1, int unknown2);
    void RequestQuickSlot(srPlayer* player, int slot, int tech, int magic, int item);
    void SendQuickSlot(srPlayer* player, int slot, int tech, int magic, int item);
    void RequestTechChange(srPlayer* player, int tech, int isAdded, int unknown, int slot);
    void RequestMagicChange(srPlayer* player, int magic, int isAdded, int unknown, int slot);
    void SendEffect(ResourceId effect, const Matrix4x3* transform);
    void Unknown724AF0();
    void AddMagic(srPlayer* player, int magic, int isAdded, int slot);
    void AddTech(srPlayer* player, int tech, int isAdded, int slot);
    bool IsAnyFlagSet();
    const ObjectHandle<Weapon>& GetArtifact() const { return m_artifact; }
    void ForgetArtifact() { m_artifact = 0; }
    ObjectList<Weapon>& GetWeapons() { return m_weapons; }
    ObjectList<Projectile>& GetProjectiles() { return m_projectiles; }
    ObjectList<Object>& GetTrackedObjects() { return m_tracked; }
private:
    struct LimitedObjects
    {
        static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }
        ObjectList<Object> m_objects;
        int                m_key;
        int                m_count;
    };
    ObjectList<Weapon>      m_weapons;
    ObjectList<Projectile>  m_projectiles;
    ObjectHandle<Weapon>    m_artifact;
    std::vector<LimitedObjects*, HeapAllocator<LimitedObjects*> > m_limits;
    int                     m_unknown16C;
    bool                    m_unknown170;
    double                  m_unknown178;
    std::list<WeaponUseMessage*, HeapAllocator<WeaponUseMessage*> > m_weaponUses;
    ObjectList<Object>      m_tracked;
    WorldUpdateHistory*     m_history;
    LockedUpdates           m_updates;
};
}
namespace sr
{
}
namespace sr
{
enum WeaponKind { kWeaponNone = -1 };
struct WeaponSettings548
{
    WeaponSettings548() : m_unknown18(0.0f, 0.0f), m_unknown20(0.0f, 0.0f), m_unknown28(0.0f, 0.0f), m_unknown30(0.0f, 0.0f),
        m_unknown38(0.0f, 0.0f) {}
    enum { kNeedsNewShots = 8, kExplodes = 0x10 };
    unsigned   m_flags;
    float      m_unknown04;
    float      m_unknown08;
    float      m_unknown0C;
    float      m_unknown10;
    float      m_unknown14;
    FloatRange m_unknown18;
    FloatRange m_unknown20;
    FloatRange m_unknown28;
    FloatRange m_unknown30;
    FloatRange m_unknown38;
};
class WeaponModel : public ObjectModel
{
    friend class HUDReticle;
public:
    enum Kind { kKind0 = 0 };
    enum Kind2 { kKind2_0 = 0 };
    static void RegisterClass();
    static void UnregisterClass();
    static Adept::EntityModel* Create(HandlePool pool);
    WeaponModel(ClassData* classData);
    virtual ~WeaponModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    const WeaponSettings548& GetBotSettings() const { return m_unknown548; }
    const FloatRange& GetBotRounds() const { return m_unknown548.m_unknown38; }
    const FloatRange& GetBotRange() const { return m_unknown548.m_unknown18; }
    int GetUnknown4C8() const { return m_unknown4C8; }
    bool GetUnknown4D0() const { return m_unknown4D0; }
    ResourceId GetUnknown4E8(int strike) const;
    ResourceId GetUnknown4F0(int strike) const;
    ResourceId GetUnknown4F8(int strike) const;
    static Adept::EntityModelClassData* s_class;
    WeaponKind GetKind() const { return m_kind; }
    bool GetUnknown4CC() const { return m_unknown4CC; }
protected:
    friend class Biped;
    friend class Weapon;
    friend class WeaponAnimStateEngine;
    friend class srAIEntity;
    Array<ResourceId> m_names;
    DisplayString m_name;
    bool m_unknown344;
    bool m_unknown345;
    bool m_unknown346;
    bool m_unknown347;
    bool m_unknown348;
    bool m_unknown349;
    bool m_unknown34A;
    bool m_unknown34B;
    bool m_unknown34C;
    bool m_unknown34D;
    bool m_unknown34E;
    bool m_unknown34F;
    bool m_unknown350;
    int m_unknown354;
    int m_unknown358;
    int m_unknown35C;
    int m_unknown360;
    int m_unknown364;
public:
    int m_lowAmmo;
protected:
    Kind m_unknown36C;
    FloatRange m_unknown370;
    float m_unknown378;
    float m_unknown37C;
    float m_unknown380;
    int m_unknown384;
    int m_unknown388;
    Kind2 m_unknown38C;
    int m_unknown390;
    float m_unknown394;
    ResourceId m_unknown398;
    int m_unknown3A0;
    float m_unknown3A4;
    float m_unknown3A8;
    float m_unknown3AC;
    float m_unknown3B0;
    float m_unknown3B4;
    float m_unknown3B8;
    float m_unknown3BC;
    float m_unknown3C0;
    float m_unknown3C4;
    float m_unknown3C8;
    FloatRange m_unknown3CC;
    FloatRange m_unknown3D4;
    FloatRange m_unknown3DC;
    FloatRange m_unknown3E4;
    FloatRange m_unknown3EC;
    FloatRange m_unknown3F4;
    float m_unknown3FC;
    float m_unknown400;
    float m_unknown404;
    float m_unknown408;
    float m_unknown40C;
    float m_unknown410;
    PixelStorm::Pixy* m_curve;
    PixelStorm::Pixy* m_curve2;
    PixelStorm::Pixy* m_curve3;
    PixelStorm::Pixy* m_curve4;
    PixelStorm::Pixy* m_curve5;
    PixelStorm::Pixy* m_curve6;
    float m_unknown42C;
    float m_unknown430;
    float m_unknown434;
    WeaponKind m_kind;
    float m_unknown43C;
    float m_unknown440;
    float m_unknown444;
    float m_unknown448;
    float m_unknown44C;
    float m_unknown450;
    ResourceId m_unknown458;
    ResourceId m_unknown460;
    ResourceId m_unknown468;
    ResourceId m_unknown470;
    ResourceId m_unknown478;
    ResourceId m_unknown480;
    ResourceId m_unknown488;
    ResourceId m_unknown490;
    ResourceId m_unknown498;
    ResourceId m_unknown4A0;
    ResourceId m_unknown4A8;
    ResourceId m_unknown4B0;
    ResourceId m_unknown4B8;
    ResourceId m_unknown4C0;
    int m_unknown4C8;
    bool m_unknown4CC;
    bool m_unknown4CD;
    bool m_unknown4CE;
    bool m_unknown4CF;
    bool m_unknown4D0;
    float m_unknown4D4;
    float m_unknown4D8;
    float m_unknown4DC;
    float m_unknown4E0;
    float m_unknown4E4;
    Array<ResourceId> m_unknown4E8;
    Array<ResourceId> m_unknown4F0;
    Array<ResourceId> m_unknown4F8;
    float m_unknown500;
    float m_unknown504;
    float m_unknown508;
    int m_unknown50C;
    int m_unknown510;
    int m_unknown514;
    ResourceId m_unknown518;
    ResourceId m_unknown520;
    ResourceId m_unknown528;
    ResourceId m_unknown530;
    ResourceId m_unknown538;
    ResourceId m_unknown540;
    WeaponSettings548 m_unknown548;
    Array<int> m_unknown588;
    Array<int> m_unknown590;
    int m_unknown598;
    int m_unknown59C;
    int m_unknown5A0;
    int m_unknown5A4;
    int m_unknown5A8;
    Array<int> m_unknown5AC;
    Array<int> m_unknown5B4;
    int m_unknown5BC;
    int m_unknown5C0;
    int m_unknown5C4;
    int m_unknown5C8;
    Array<int> m_unknown5CC;
    Array<int> m_unknown5D4;
    int m_unknown5DC;
    int m_unknown5E0;
    int m_unknown5E4;
    int m_unknown5E8;
    int m_unknown5EC;
    int m_unknown5F0;
};
}
namespace gaia
{
}
namespace sr
{
inline bool srAIEntity::RollsForTeleport()
{
    double time = m_srOwner->GetOwnTime();
    Adept::Application* application = g_application;
    float factor = application->GetFactor(13, m_srOwner->GetTeam());
    return m_unknown240.Roll(time, factor);
}
// FUNCTION: 009553e0 ?ReadCharacter@srAIEntity@sr@@UAEXXZ
void srAIEntity::ReadCharacter()
{
    gaia::AIEntity::ReadCharacter();
    Biped* biped = m_biped.LookUp();
    if (!biped)
        return;
    BipedModel* model = biped->GetBipedModel();
    m_unknown404 = model->GetUnknown9CA();
    m_health = biped->GetHealth();
    m_maxHealth = biped->GetFullHealth();
    m_minHealth = model->m_unknownA4;
    m_direction = biped->m_unknown3B8;
    m_unknown15C = (const Vec3&)biped->m_unknown3DC;
    m_unknown118 = biped->m_aimDirection;
    biped->GetEyePosition(m_unknown124);
    m_essence = biped->GetEssence();
    int size = model->GetMapSize();
    m_unknown1E8 = size == 3;
    m_size = size;
    m_unknown168[3] = model->GetUnknown9CA();
    m_isAlive = biped->IsAlive(model);
    if (!m_isAlive && !m_srOwner->IsAsleep())
        m_srOwner->Vf36();
    if (m_health < m_maxHealth)
        m_unknown17F = biped->m_numHits > 0;
    else
        m_unknown17F = false;
    m_unknown17E = biped->m_unknownCF0;
    if (fabsf(biped->m_climbNormal.x) > 0.3f || fabsf(biped->m_climbNormal.z) > 0.3f)
        m_unknown20C = biped->m_climbNormal;
    m_unknown1E2 = biped->IsGliding();
    m_unknown16E = false;
    m_unknown16F = false;
    m_unknown170 = false;
    m_unknown171 = false;
    m_unknown172 = false;
    m_unknown173 = false;
    m_unknown174 = false;
    m_unknown1DC = biped->m_motionVariant;
    switch (m_unknown1DC)
    {
    case 1: m_unknown16E = true; break;
    case 2: m_unknown16F = true; break;
    case 3: m_unknown170 = true; break;
    case 4: m_unknown171 = true; break;
    case 5: m_unknown172 = true; break;
    case 6: m_unknown173 = true; break;
    case 7: m_unknown174 = true; break;
    }
    m_unknown1E0 = biped->m_unknownDAC < biped->m_unknownD90.GetSize();
    m_unknown180 = biped->IsUnknownDF0();
    m_unknown175 = biped->IsUnknownCD0AtStart() || biped->GetUnknown990Part() != 0.0;
    if (model->m_unknown56C > 0.0f)
        m_unknown1E1 = true;
    if (m_unknown173)
        m_unknown148 = m_unknownA0.position.y - m_transform.position.y + m_unknown14C;
    else
    {
        m_height = m_unknownA0.position.y - m_transform.position.y + m_unknown14C;
        if (m_unknown148 == 0.0f)
            m_unknown148 = m_unknown14C;
    }
    for (int i = 0; i != 9; ++i)
    {
        m_magics[i] = 0;
        (&m_minionRecharge)[i] = 0.0f;
        m_slots[i] = 5;
    }
    m_unknown168[4] = model->GetUnknown9C9();
    m_hasMinion = false;
    m_unknown3FF = false;
    m_isTechBusy = false;
    m_unknown400 = 0.0f;
    m_unknown1E6 = true;
    m_unknown1E7 = true;
    for (int i = 0; i != 10; ++i)
    {
        m_techs[i] = 0;
        m_areTechsOn[i] = false;
    }
    for (Biped::TechMap::Result i = biped->m_tech.GetAll(); !i.IsAtEnd(); i.Next())
    {
        Tech* tech = i.GetValue().LookUp();
        EquipmentModel* techModel = tech->GetEquipmentModel();
        m_techs[tech->GetNumber() - Equipment::kGeckoTech] = techModel;
        bool isOn = tech->IsOn();
        m_areTechsOn[tech->GetNumber() - Equipment::kGeckoTech] = isOn;
    }
    for (Biped::MagicMap::Result i = biped->m_magic.GetAll(); !i.IsAtEnd(); i.Next())
    {
        Magic* magic = i.GetValue().LookUp();
        if (magic->GetNumber() == Equipment::kMinionMagic)
        {
            ObjectList<Object> objects;
            if (magic->CollectObjects(&objects))
                m_hasMinion = true;
        }
        else if (magic->GetNumber() == Equipment::kResurrectionMagic)
        {
            m_unknown400 = ((ResurrectionModel*)magic->GetEquipmentModel())->GetRange();
            m_unknown3FF = magic->GetState() == 1;
        }
        else if (magic->GetNumber() == Equipment::kStrangleMagic)
            m_unknown208 = ((Strangle*)magic)->GetNumGroups();
        else if (magic->GetNumber() == Equipment::kGhostMagic)
        {
            if (((Ghost*)magic)->m_strength > 0.0f)
            {
                m_unknown1E7 = false;
                if (magic->GetState() != 5)
                    m_isTechBusy = true;
            }
            if (((Ghost*)magic)->m_strength > 0.5f)
                m_unknown1E6 = false;
        }
        EquipmentModel* magicModel = magic->GetEquipmentModel();
        m_magics[magic->GetNumber()] = magicModel;
        m_slots[magic->GetNumber()] = biped->GetMagicState(magic->GetNumber());
        (&m_minionRecharge)[magic->GetNumber()] = biped->GetMagicRecharge(magic->GetNumber());
        if (m_unknown204 > 0 && magic->GetNumber() == Equipment::kStrangleMagic && m_slots[magic->GetNumber()] == 0
            && m_essence - magic->GetEssenceCost() < m_unknown204)
            m_slots[magic->GetNumber()] = 1;
    }
    m_unknown410 = biped->VfB8();
    m_castsMagic = false;
    m_unknown200 = biped->VfB9();
    biped->IsEssenceFull(&m_unknown1EC[1]);
    m_startsTech = false;
    m_stopsTech = false;
    m_isLeaningOut = biped->IsUnknown988() && !biped->m_makerMagic.LookUp();
    m_stance = biped->GetAnimationKind(false);
    m_unknown17D = m_unknown17C;
    m_unknown17C = biped->IsAnimationIdle();
    m_unknown168[1] = false;
    m_unknown168[2] = false;
    m_unknown29E = false;
    m_unknown29F = biped->IsNoUnknown834Of7();
    m_numRounds = 0;
    m_unknown274 = 0;
    m_unknown31D = false;
    m_unknown31E = false;
    m_unknown31F = false;
    m_unknown320 = false;
    m_unknown321 = false;
    m_unknown322 = false;
    m_unknown323 = false;
    m_weapon = 0;
    m_otherWeapon = 0;
    m_accuracy = 0.0f;
    m_hasNoWeapon[0] = false;
    m_hasNoWeapon[1] = false;
    m_weaponIds[0] = g_noResource;
    m_weaponIds[1] = g_noResource;
    unsigned char slot = biped->GetSlotInHand();
    unsigned char otherSlot = 1 - slot;
    if (biped->HasWeaponInSlot(otherSlot))
    {
        Weapon* weapon = biped->GetWeaponSlot(otherSlot)->LookUp();
        if (weapon)
        {
            m_otherWeapon = weapon->GetWeaponModel();
            m_reserves[1] = weapon->GetReserve();
            m_maxReserves[1] = weapon->GetMaxReserve();
            m_weaponIds[1] = weapon->GetModelId();
            if (weapon->CanStrike() && !weapon->GetRoundsPerReload())
            {
                m_unknown274 = 1;
                m_unknown168[1] = true;
                m_hasNoWeapon[1] = true;
                m_unknown27C = 1;
            }
            else
            {
                m_unknown274 = weapon->GetRoundsInClip();
                m_unknown27C = weapon->GetClipSize();
            }
            if (weapon->CanStrike())
                m_unknown168[1] = true;
            m_ranges[1] = (const FloatRange&)weapon->GetProjectileValues();
            m_unknown294 = weapon->m_unknown510;
            if (m_otherWeapon->m_unknown4D4 > 0.0f)
            {
                m_unknown31E = true;
                if (m_otherWeapon->m_unknown346)
                    m_unknown320 = true;
            }
            if (m_otherWeapon->m_unknown37C > 0.1f)
                m_unknown322 = true;
        }
    }
    else
        m_unknown294 = 2.0f;
    m_eyes.CopyFrom(m_transform);
    if (biped->HasWeaponInSlot(slot))
    {
        Weapon* weapon = biped->GetWeaponSlot(slot)->LookUp();
        if (weapon)
        {
            m_weapon = weapon->GetWeaponModel();
            m_accuracy = weapon->m_steadiness.GetKeyFirst() / 100.0;
            m_reserves[0] = weapon->GetReserve();
            m_maxReserves[0] = weapon->GetMaxReserve();
            m_weaponIds[0] = weapon->GetModelId();
            if (!m_owner->Vf37() && !m_owner->Vf38())
                weapon->SetUnlimitedReserve(true);
            if (weapon->CanStrike() && !weapon->GetRoundsPerReload())
            {
                m_numRounds = 1;
                m_unknown168[1] = true;
                m_hasNoWeapon[0] = true;
                m_magazineSize = 1;
            }
            else
            {
                m_numRounds = weapon->GetRoundsInClip();
                m_magazineSize = weapon->GetClipSize();
            }
            if (weapon->CanStrike())
                m_unknown168[1] = true;
            m_ranges[0] = (const FloatRange&)weapon->GetProjectileValues();
            m_unknown290 = weapon->m_unknown510;
            m_unknown2A0 = weapon->IsReloading() ? true : false;
            if (weapon->IsFiring())
                m_shotTime = (float)m_owner->GetOwnTime();
            Adept::Site* muzzle = biped->GetMuzzleOf(weapon)->LookUp();
            if (muzzle)
                m_eyes = muzzle->GetWorldPlace();
            if (m_weapon->m_unknown4D4 > 0.0f)
            {
                m_unknown31D = true;
                if (m_weapon->m_unknown346)
                    m_unknown31F = true;
            }
            if (m_weapon->m_unknown37C > 0.1f)
                m_unknown321 = true;
            if (weapon->GetZoom())
                m_unknown323 = true;
        }
    }
    else
        m_unknown290 = 2.0f;
    m_unknown168[2] = false;
    if ((m_ranges[0].m_high > 5.0f && (m_reserves[0] > 0 || m_numRounds > 0))
        || (m_ranges[1].m_high > 5.0f && (m_reserves[1] > 0 || m_unknown274 > 0)))
        m_unknown168[2] = true;
    if (m_unknown168[2])
        m_unknown168[1] = true;
    m_numAMGrenades = biped->CountThrowables(1);
    m_grenades.m_count = biped->CountThrowables(0);
    m_unknown334 = biped->GetMaxThrowables(1);
    m_grenades.m_max = biped->GetMaxThrowables(0);
    if (!m_srOwner->Vf8C() || GetApplication()->m_unknown11C)
    {
        if (--m_stepsToSearch <= 0)
        {
            m_stepsToSearch = 15;
            m_sameWeapons[0].clear();
            m_sameWeapons[1].clear();
            m_nearbyWeapons.clear();
            m_nearbyItems.clear();
            ObjectList<Weapon>::Iterator i(((ObjectManager*)g_entityManager)->GetWeapons());
            Matrix4x3 place = m_unknown40;
            while (Weapon* weapon = i.Get())
            {
                ++i;
                if (weapon->IsCarried() || !m_srOwner->Wants(weapon))
                    continue;
                if (weapon->GetVelocity().LengthSquared() > 1.0f)
                    continue;
                if (m_unreachableWeapons.Contains(weapon))
                    continue;
                ObjectHandle<Biped> lastHolder = weapon->m_lastHolder;
                Biped* holder = lastHolder.LookUp();
                if (holder && holder != biped && holder->GetTeam().IsAlly(biped->GetTeam()) && HasWeapon(weapon->GetModelId()))
                    continue;
                int numRounds = weapon->GetRoundsInClip();
                int reserve = weapon->GetReserve();
                Matrix4x3 weaponPlace = weapon->GetTransform();
                float distance = (weaponPlace.position - place.position).LengthSquared();
                m_nearbyWeapons.push_back(NearbyThing(weapon, numRounds, reserve, distance));
                if (m_weapon && weapon->GetKind() == m_weapon->m_kind && reserve > 0)
                    m_sameWeapons[0].push_back(NearbyThing(weapon, numRounds, reserve, distance));
                else if (m_otherWeapon && weapon->GetKind() == m_otherWeapon->m_kind && reserve > 0)
                    m_sameWeapons[1].push_back(NearbyThing(weapon, numRounds, reserve, distance));
            }
            ObjectList<Projectile>::Iterator j(((ObjectManager*)g_entityManager)->GetProjectiles());
            while (Projectile* item = j.Get())
            {
                ++j;
                if (item->IsHeld() && item->CanBePickedUp())
                    continue;
                if (item->GetVelocity().LengthSquared() > 1.0f)
                    continue;
                if (m_unreachableItems.Contains(item))
                    continue;
                Matrix4x3 itemPlace = item->GetTransform();
                float distance = (itemPlace.position - place.position).LengthSquared();
                if (distance < 400.0)
                    m_nearbyItems.push_back(NearbyThing(item, distance));
            }
        }
        else
        {
            NearbyThings::iterator i;
            for (int k = 0; k < 2; ++k)
            {
                for (i = m_sameWeapons[k].begin(); i != m_sameWeapons[k].end();)
                {
                    Weapon* weapon = i->m_weapon.LookUp();
                    if (!weapon)
                        i = m_sameWeapons[k].erase(i);
                    else if (weapon->IsCarried())
                        i = m_sameWeapons[k].erase(i);
                    else
                        ++i;
                }
            }
            for (i = m_nearbyWeapons.begin(); i != m_nearbyWeapons.end();)
            {
                Weapon* weapon = i->m_weapon.LookUp();
                if (!weapon)
                    i = m_nearbyWeapons.erase(i);
                else if (weapon->IsCarried())
                    i = m_nearbyWeapons.erase(i);
                else
                    ++i;
            }
            for (i = m_nearbyItems.begin(); i != m_nearbyItems.end();)
            {
                Projectile* item = i->m_item.LookUp();
                if (!item)
                    i = m_nearbyItems.erase(i);
                else if (item->IsHeld())
                    i = m_nearbyItems.erase(i);
                else
                    ++i;
            }
        }
    }
    Biped* target = biped->m_owner.LookUp();
    m_unknown45C = gaia::GetNowhere();
    if (target)
    {
        m_wanderPlace = target->Vf49(0).position;
        gaia::MoverAI* ai = (gaia::MoverAI*)target->GetAI().LookUp();
        if (ai)
        {
            gaia::Threat* enemy = ai->GetVisibleEnemyTarget();
            if (enemy && enemy->IsVisible() && enemy->GetTeam().IsEnemy(ai->GetTeam()))
                m_unknown45C = enemy->GetPlace().position;
        }
    }
    m_unknown3FE = false;
    Magic* teleport = biped->GetMagic(Equipment::kTeleportMagic);
    if (teleport && teleport->GetState() == 1)
        m_unknown3FE = true;
    srGameType* game = (srGameType*)g_gameType;
    int count = game->GetNumCarriedThings();
    bool wasCarried = m_unknown1E3;
    m_unknown1E3 = false;
    for (int i = 0; i < count; ++i)
    {
        Weapon* thing = game->GetCarriedThing(i).LookUp();
        if (thing && thing->IsCarried())
        {
            if (thing->GetHolder().LookUp()->GetPlayer().LookUp() == m_srOwner->GetPlayer().LookUp())
            {
                if (!wasCarried)
                    m_unknown1EC[2] = (float)m_srOwner->GetOwnTime();
                m_unknown1E3 = true;
                m_isSlotBusy = true;
                if (game->IsA(srGameTypeDeathMatch::s_class))
                    m_isSlotBusy = false;
            }
        }
        else if (wasCarried)
            m_unknown1F8 = (float)m_srOwner->GetOwnTime();
    }
    if (m_unknown1E1)
        m_pathFlags.m_isJump = 1;
    else
        m_pathFlags.m_isJump = 0;
    if (!m_isTechBusy)
    {
        if (HasMagicOrTech(Equipment::kGliderTech) && !m_unknown1E3)
            m_pathFlags.m_unknown2 = 1;
        else
            m_pathFlags.m_unknown2 = 0;
        if (HasMagicOrTech(Equipment::kTeleportMagic) && m_srOwner->CanUseSlot(1)
            && RollsForTeleport() && !m_unknown1E3)
            m_pathFlags.m_unknown4 = 1;
        else if (m_pathFlags.HasUnknown4())
            m_pathFlags.SetUnknown4(false);
    }
    else
    {
        m_pathFlags.m_unknown2 = 0;
        m_pathFlags.m_unknown4 = 0;
    }
    m_unknown1EC[0] = biped->Vf7F();
}
}
