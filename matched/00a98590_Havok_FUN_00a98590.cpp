// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Data] Data update for an old Havok list shape: turns its "childInfo" records into the plain "childShapes" list and copies the first child's radius.
inline void* operator new(unsigned, void* p) { return p; }
template<class T> __forceinline T Tn(T x) { return x ? x : x; }
struct hkBool { char m_bool; operator bool() const { return m_bool != 0; } };
class hkClass { int a; };
struct hkVariant {
    void* m_object;
    const hkClass* m_class;
};
class hkObjectUpdateTracker;
class hkClassMemberAccessor {
public:
    struct SimpleArray { void* data; int size; };
    hkClassMemberAccessor(const hkVariant& v, const char* memberName);   // 0xbd9080
    hkBool isOk() const;                                                 // 0xbd90f0
    SimpleArray& asSimpleArray() const;                               // 0xbd9100
    float& asReal(int index = 0) const;                                  // 0xbd9150
private:
    void* m_address;
    const void* m_member;
};
void __cdecl hkArrayUtil_reserve(void* arr, int numElem, int sizeElem);  // 0xa4dbe0
template<class T> struct hkArray {
    T* m_data; int m_size; int m_capacityAndFlags;
    __forceinline hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    __forceinline void reserve(int n) {
        const int capacity = getCapacity();
        if (capacity < n) {
            int cap2 = 2 * capacity;
            int newSize = (n < cap2) ? cap2 : n;
            hkArrayUtil_reserve(this, newSize, sizeof(T));
        }
    }
    __forceinline void setSize(int n) { reserve(n); m_size = n; }
    T& operator[](int i) { return m_data[i]; }
};
struct ChildInfo { void* m_shape; int m_info; };
extern const hkClass g_shapeClass;      // 0x1967650

// FUNCTION: 00a98590
void Update_ListShape(const hkVariant& oldObj, const hkVariant& newObj)
{
    hkClassMemberAccessor newShapes(newObj, "childShapes");
    hkClassMemberAccessor oldInfo(oldObj, "childInfo");
    if (newShapes.isOk() && oldInfo.isOk()) {
        hkArray<ChildInfo>& oldArr = *(hkArray<ChildInfo>*)&oldInfo.asSimpleArray();
        hkArray<void*>* newArr = new (&newShapes.asSimpleArray()) hkArray<void*>();
        newArr->setSize(oldArr.m_size);
        for (int i = 0; i < oldArr.m_size; i++)
            (*newArr)[i] = oldArr[i].m_shape;
        hkVariant v; v.m_class = &g_shapeClass; v.m_object = oldArr[0].m_shape;
        hkClassMemberAccessor newRadius(newObj, "radius");
        hkClassMemberAccessor childRadius(v, "radius");
        newRadius.asReal() = childRadius.asReal();
    }
}
