// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of a body that was loaded from a file: sets the vtable of its motion by the stored kind.
// NAME: hkEntity_ctorFinish
// hkEntity finish constructor: rebuilds the vtables of an entity that was loaded in place; the motion class is chosen by its type byte.
struct hkFinishLoadedObjectFlag { int m_finishing; };
inline void* __cdecl operator new(unsigned int, void* p) throw() { return p; }
inline void __cdecl operator delete(void*, void*) {}

struct hkBaseObject { virtual ~hkBaseObject(); };
struct hkReferencedObject : hkBaseObject {
    unsigned short m_memSizeAndFlags;            // +4
    short m_referenceCount;                      // +6
    __forceinline hkReferencedObject() {}
    __forceinline hkReferencedObject(hkFinishLoadedObjectFlag f) : m_referenceCount(1) {}
};
struct hkArrayBase { void* m_data; int m_size; int m_capacityAndFlags; __forceinline hkArrayBase() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {} };
struct hkSmallArrayBase { void* m_data; unsigned short m_size; unsigned short m_capacityAndFlags; __forceinline hkSmallArrayBase() : m_data(0), m_size(0), m_capacityAndFlags(0x8000) {} };

struct hkMotion : hkReferencedObject {
    unsigned char m_type;                        // +8
    char pad_9[0x130 - 9];
    __forceinline hkMotion(hkFinishLoadedObjectFlag f) : hkReferencedObject(f) {}
    virtual ~hkMotion();
};
struct hkSphereMotion : hkMotion { __forceinline hkSphereMotion(hkFinishLoadedObjectFlag f) : hkMotion(f) {} virtual ~hkSphereMotion(); };
struct hkStabilizedSphereMotion : hkMotion { __forceinline hkStabilizedSphereMotion(hkFinishLoadedObjectFlag f) : hkMotion(f) {} virtual ~hkStabilizedSphereMotion(); };
struct hkBoxMotion : hkMotion { __forceinline hkBoxMotion(hkFinishLoadedObjectFlag f) : hkMotion(f) {} virtual ~hkBoxMotion(); };
struct hkStabilizedBoxMotion : hkMotion { __forceinline hkStabilizedBoxMotion(hkFinishLoadedObjectFlag f) : hkMotion(f) {} virtual ~hkStabilizedBoxMotion(); };
struct hkKeyframedRigidMotion : hkMotion { __forceinline hkKeyframedRigidMotion(hkFinishLoadedObjectFlag f) : hkMotion(f) {} virtual ~hkKeyframedRigidMotion(); };
struct hkFixedRigidMotion : hkMotion { __forceinline hkFixedRigidMotion(hkFinishLoadedObjectFlag f) : hkMotion(f) {} virtual ~hkFixedRigidMotion(); };
struct hkThinBoxMotion : hkMotion { __forceinline hkThinBoxMotion(hkFinishLoadedObjectFlag f) : hkMotion(f) {} virtual ~hkThinBoxMotion(); };
struct hkMaxSizeMotion : hkKeyframedRigidMotion { __forceinline hkMaxSizeMotion(hkFinishLoadedObjectFlag f) : hkKeyframedRigidMotion(f) {} virtual ~hkMaxSizeMotion(); };

struct hkWorldObject : hkReferencedObject {
    char pad_8[0x6c - 8];
    hkWorldObject(hkFinishLoadedObjectFlag f);   // 0xac1b60
    virtual ~hkWorldObject();
};
struct hkEntity : hkWorldObject {
    hkSmallArrayBase m_6c;                       // +0x6c
    hkArrayBase m_74;                            // +0x74
    hkArrayBase m_80;                            // +0x80
    char pad_8c[0xa0 - 0x8c];
    hkMaxSizeMotion m_motion;                    // +0xa0
    hkSmallArrayBase m_1d0, m_1d8, m_1e0, m_1e8;
    hkEntity(hkFinishLoadedObjectFlag flag);
    virtual ~hkEntity();
};

// FUNCTION: 00ac2970
hkEntity::hkEntity(hkFinishLoadedObjectFlag flag) : hkWorldObject(flag), m_motion(flag)
{
    if (flag.m_finishing) {
        hkMotion* m = &m_motion;
        switch (m_motion.m_type) {
        case 2: new (m) hkSphereMotion(flag); break;
        case 3: new (m) hkStabilizedSphereMotion(flag); break;
        case 4: new (m) hkBoxMotion(flag); break;
        case 5: new (m) hkStabilizedBoxMotion(flag); break;
        case 6: new (m) hkKeyframedRigidMotion(flag); break;
        case 7: new (m) hkFixedRigidMotion(flag); break;
        case 8: new (m) hkThinBoxMotion(flag); break;
        }
    }
}
