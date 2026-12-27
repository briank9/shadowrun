// Havok.cpp - the original file name, from its own warnings (".\Havok.cpp", lines 289 and 302).
// The game's side of the Havok physics engine: start and end, the memory manager and the translation between the types
// of the game and of Havok. The functions are at 0x006094c0-0x0060b1d5 in the exe.
#include "Havok.h"
#include "CustomMemory.h"
#include "HavokError.h"
#include "Havok/hkBaseSystem.h"

extern "C" __declspec(dllimport) void  __stdcall InitializeCriticalSection(void* section);
extern "C" __declspec(dllimport) void  __stdcall EnterCriticalSection(void* section);
extern "C" __declspec(dllimport) void* __stdcall EncodePointer(void* pointer);
extern "C" __declspec(dllimport) void* __stdcall DecodePointer(void* pointer);

int   __cdecl   Assert_Message(const wchar_t* message);                // 0x004811c0, always returns 0 in this version
void Havok_FreeUnusedShapes(int package);                              // 0x00619690

// The classes that Havok.cpp registers. Only what is needed here, until they have headers of their own.
namespace Havok
{
    struct Glue
    {
        static void RegisterClass();                                   // 0x00619dd0
    };
    struct RigidBodyGlue
    {
        static void RegisterClass();                                   // 0x00617580
    };
    struct SkeletonGlue
    {
        static void RegisterClass();                                   // 0x00614a10
        static void UnregisterClass();                                 // 0x00612400
    };
    struct CharacterPhantomGlue
    {
        static void RegisterClass();                                   // 0x0062dbf0
        static void UnregisterClass();                                 // 0x006282d0
    };
    struct RagDoll
    {
        static void RegisterClass();                                   // 0x00620610
        static void UnregisterClass();                                 // 0x0061b200
    };
    struct HKFootIKData
    {
        static void RegisterClass();                                   // 0x0061ae90
        static void UnregisterClass();                                 // 0x0061acf0
    };
    struct World
    {
        static void RegisterClass();                                   // 0x00610770
        static void UnregisterClass();                                 // 0x0060e020
        struct Model
        {
            static void RegisterClass();                               // 0x00610980
            static void UnregisterClass();                             // 0x00610870
        };
    };
    struct Collidable
    {
        static void RegisterClass();                                   // 0x00611f90
        static void UnregisterClass();                                 // 0x00610a80
        struct Model
        {
            static void RegisterClass();                               // 0x0061aae0
            static void UnregisterClass();                             // 0x0061a850
        };
    };
}
void Havok_ReleaseRigidBodyGlobals();                                  // 0x00614b30  the class of the rigid bodies and two more objects
void Havok_ReleaseGlueGlobals();                                       // 0x00619fd0  two objects, one is the table of loaded shapes

extern void* g_physicsBlockHeap;                                       // 0x01279f30

// The first function of a chain that frees what is no longer needed. Every part of the engine puts its own in front.
typedef void (__cdecl* FreeUnusedFunction)(int package);
extern void* g_freeUnusedChain;                                        // 0x01277958  encoded pointer

extern const int g_havokStackSizes[];                                  // 0x010f41c8  1 MB, 5 MB, 50 KB

enum { kMaxThreads = 10 };                                             // without the main one

static char*           s_mainStack;                                    // 0x01279eac
static char            s_threadLock[0x18];                             // 0x01279eb0  CRITICAL_SECTION, for s_threadMemories
static hkThreadMemory* s_threadMemories[kMaxThreads];                  // 0x01279ec8  of all threads but the main one
static int             s_unknown01279ef0;                              // 0x01279ef0  set to 0, nobody reads it
static CustomMemory*   s_memory;                                       // 0x01279ef4
static hkThreadMemory* s_mainThreadMemory;                             // 0x01279ef8
static HavokError*     s_error;                                        // 0x01279efc
static void*           s_nextFreeUnused;                               // 0x01279f00  encoded pointer, the rest of the chain
static char*           s_bigBlockMemory;                               // 0x01279f10
static int             s_userCount;                                    // 0x01279f14

// FUNCTION: 006094c0 ?FreeUnused@@YAXH@Z
void FreeUnused(int package)
{
    Havok_FreeUnusedShapes(package);
    FreeUnusedFunction next = (FreeUnusedFunction)DecodePointer(s_nextFreeUnused);
    if (next != 0)
        next(package);
}

// FUNCTION: 006094f0 ?IgnoreErrorReport@@YAXPBDPAX@Z
void IgnoreErrorReport(const char*, void*) {}

// FUNCTION: 00609500 ?Havok_FreeUnusedMemory@@YAXXZ
void Havok_FreeUnusedMemory()
{
    s_memory->FreeKeptBlocks();
    EnterCriticalSection(s_threadLock);
    for (int i = 0; i < kMaxThreads; ++i)
        if (s_threadMemories[i])
            s_threadMemories[i]->FreeKeptBlocks();
    LeaveCriticalSection(s_threadLock);
    if (s_mainThreadMemory)
        s_mainThreadMemory->FreeKeptBlocks();
}

// FUNCTION: 006095b0 ?Havok_GetUserCount@@YAHXZ
int Havok_GetUserCount() { return s_userCount; }

// FUNCTION: 006095e0 ?Havok_MotionTypeFromFile@@YAHH@Z
int Havok_MotionTypeFromFile(int fileValue)
{
    switch (fileValue)
    {
    case 0:  return 1;
    case 1:  return 2;
    case 2:  return 3;
    case 3:  return 4;
    case 4:  return 5;
    case 5:  return 6;
    default: return 7;
    }
}

// FUNCTION: 00609640 ?Havok_MotionTypeToFile@@YAHH@Z
int Havok_MotionTypeToFile(int motionType)
{
    switch (motionType)
    {
    case 1:  return 0;
    case 2:  return 1;
    case 3:  return 2;
    case 4:  return 3;
    case 5:  return 4;
    case 6:  return 5;
    default: return 6;
    }
}

// FUNCTION: 006096a0 ?Havok_QualityTypeToFile@@YAHH@Z
int Havok_QualityTypeToFile(int qualityType)
{
    switch (qualityType)
    {
    case 0:
    case 1:  return 1;
    case 2:  return 2;
    case 3:  return 3;
    case 4:  return 4;
    case 5:  return 5;
    case 6:  return 6;
    case 7:  return 7;
    default: return 0;
    }
}

// FUNCTION: 00609700 ?Havok_QualityTypeFromFile@@YAHH@Z
int Havok_QualityTypeFromFile(int fileValue)
{
    switch (fileValue)
    {
    case 0:
    case 1:  return 1;
    case 2:  return 2;
    case 3:  return 3;
    case 4:  return 4;
    case 5:  return 5;
    case 6:  return 6;
    case 7:  return 7;
    default: return 0;
    }
}

// FUNCTION: 00609760 ?Havok_QualityTypeToName@@YA_NAAVSharedWString@@I@Z
bool Havok_QualityTypeToName(SharedWString& name, unsigned qualityType)
{
    switch (qualityType)
    {
    case 0:
    case 1: name = L"fixedBodyQuality";     return true;
    case 2: name = L"keyframedBodyQuality"; return true;
    case 3: name = L"debrisQuality";        return true;
    case 4: name = L"movingQuality";        return true;
    case 5: name = L"criticalQuality";      return true;
    case 6: name = L"bulletQuality";        return true;
    case 7: name = L"userQuality";          return true;
    }
    return true;
}

// FUNCTION: 0060aaa0 ?Havok_QualityTypeFromName@@YA_NABVSharedWString@@AAH@Z
bool Havok_QualityTypeFromName(const SharedWString& name, int& qualityType)
{
    if (!(name != L"invalidQuality"))       { qualityType = 1; return true; }
    if (!(name != L"fixedBodyQuality"))     { qualityType = 1; return true; }
    if (!(name != L"keyframedBodyQuality")) { qualityType = 2; return true; }
    if (!(name != L"debrisQuality"))        { qualityType = 3; return true; }
    if (!(name != L"movingQuality"))        { qualityType = 4; return true; }
    if (!(name != L"criticalQuality"))      { qualityType = 5; return true; }
    if (!(name != L"bulletQuality"))        { qualityType = 6; return true; }
    if (!(name != L"userQuality"))          { qualityType = 7; return true; }
    return true;
}

// FUNCTION: 00609c40 ??0CustomMemory@@QAE@XZ
CustomMemory::CustomMemory()
    : m_lock(4000)
{
    m_numBigBlocks = 0;
    m_numExternalBlocks = 0;
    for (int i = 0; i < kMaxBigBlocks; i++)
    {
        BigBlock* b = &m_bigBlocks[i];
        b->m_free = false;
        b->m_size = 0;
        b->m_block = 0;
        b->m_tag = 1;
        b->m_external = false;
    }
}

// FUNCTION: 0060ac30 ??1CustomMemory@@UAE@XZ
// FUNCTION: 0060acf0 ??_GCustomMemory@@UAEPAXI@Z
CustomMemory::~CustomMemory()
{
    FreeKeptBlocks();
}

// FUNCTION: 00609e50 ?AllocateBlocks@CustomMemory@@UAEXPAPAXHH@Z
void CustomMemory::AllocateBlocks(void** out, int count, int size)
{
    for (int i = 0; i < count; i++)
        out[i] = AllocateFromHeap(size);
}

// FUNCTION: 00609e90 ?FreeBlocks@CustomMemory@@UAEXPAPAXHH@Z
void CustomMemory::FreeBlocks(void** blocks, int count, int size)
{
    for (int i = 0; i < count; i++)
        FreeToHeap(blocks[i], size);
}

// FUNCTION: 00609ec0 ?AllocateBlock@CustomMemory@@UAEPAXHH@Z
void* CustomMemory::AllocateBlock(int size, int tag)
{
    return AllocateFromHeap(size);
}

// FUNCTION: 00609ed0 ?FreeBlock@CustomMemory@@UAEXPAXHH@Z
void CustomMemory::FreeBlock(void* block, int size, int tag)
{
    if (block)
        FreeToHeap(block, size);
}

// FUNCTION: 0060a2b0 ?AllocateChunk@CustomMemory@@UAEPAXHH@Z
void* CustomMemory::AllocateChunk(int size, int tag)
{
    if (size < kBigBlockSize)
        return hkThreadMemory::GetInstance().AllocateChunk(size, tag);

    hkCriticalSectionLock lock(&m_lock);

    // the smallest kept block that is large enough
    BigBlock* best = 0;
    void* result;
    for (int i = 0; i < m_numBigBlocks; ++i)
    {
        BigBlock* b = &m_bigBlocks[i];
        bool available = b->m_free;
        if (available && b->m_size >= size && (!best || b->m_size < best->m_size))
            best = b;
    }
    if (best)
    {
        best->m_free = false;
        return best->m_block;
    }

    int capacity = 1;
    for (int n = size + 64; n > 0; n >>= 1)
        capacity *= 2;
    capacity -= 64;

    if (m_numBigBlocks < kMaxBigBlocks)
    {
        HK_WARN(0xaf55adde, 289, "No block of size " << size << " currently available. Allocating new block from system memory.");
        BigBlock* b = &m_bigBlocks[m_numBigBlocks++];
        b->m_free = false;
        b->m_size = capacity;
        b->m_block = AllocateBlock(capacity, tag);
        b->m_tag = tag;
        b->m_external = false;
        result = b->m_block;
    }
    else
    {
        HK_WARN(0xaf55adde, 302, "No block of size " << size << " currently available and out of big block memory slots. Allocating unmanaged system memory.");
        result = AllocateBlock(size, tag);
    }
    return result;
}

// FUNCTION: 0060a510 ?FreeChunk@CustomMemory@@UAEXPAXHH@Z
void CustomMemory::FreeChunk(void* chunk, int size, int tag)
{
    if (size < kBigBlockSize)
    {
        hkThreadMemory& memory = hkThreadMemory::GetInstance();
        memory.FreeChunk(chunk, size, tag);
        return;
    }

    hkCriticalSectionLock lock(&m_lock);
    for (int i = 0; i < m_numBigBlocks; i++)
    {
        BigBlock* b = &m_bigBlocks[i];
        if (b->m_block == chunk)
        {
            b->m_free = true;
            return;
        }
    }
    FreeBlock(chunk, size, tag);
}

// FUNCTION: 00609cd0 ?NotImplemented07@CustomMemory@@UAEXHH@Z
void CustomMemory::NotImplemented07(int, int)
{
    if (Assert_Message(L"Not Implemented"))
        __debugbreak();
}

// FUNCTION: 0060a5e0 ?AddBlock@CustomMemory@@UAEXPAXHH@Z
void CustomMemory::AddBlock(void* block, int size, int tag)
{
    m_lock.Enter();
    ++m_numExternalBlocks;
    BigBlock& b = m_bigBlocks[m_numBigBlocks++];
    b.m_free = true;
    b.m_size = size;
    b.m_block = block;
    b.m_tag = tag;
    b.m_external = true;
    m_lock.Leave();
}

// FUNCTION: 0060a640 ?FreeKeptBlocks@CustomMemory@@UAEXXZ
void CustomMemory::FreeKeptBlocks()
{
    m_lock.Enter();
    for (int i = 0; i < m_numBigBlocks; ++i)
    {
        BigBlock& b = m_bigBlocks[i];
        if (!b.m_external)
            FreeBlock(b.m_block, b.m_size, b.m_tag);
    }
    m_numBigBlocks = m_numExternalBlocks;
    m_lock.Leave();
}

// FUNCTION: 00609cf0 ?Vf0A@CustomMemory@@UAEXH@Z
void CustomMemory::Vf0A(int) {}

// FUNCTION: 00609d80 ?Vf0C@CustomMemory@@UAE_NXZ
bool CustomMemory::Vf0C() { return false; }

// FUNCTION: 00609d90 ?Vf0E@CustomMemory@@UAEHHH@Z
int CustomMemory::Vf0E(int, int) { return 0; }

// FUNCTION: 00609da0 ?Vf0F@CustomMemory@@UAEXH@Z
void CustomMemory::Vf0F(int) {}

// FUNCTION: 00609db0 ?Vf10@CustomMemory@@UAEXH@Z
void CustomMemory::Vf10(int) {}

// FUNCTION: 00609ef0 ?Convert@@YAXAAUMatrix4x3@@ABVhkTransform@@@Z
void Convert(Matrix4x3& out, const hkTransform& in)
{
    const hkVector4* columns = in.m_rotation.m_columns;
    out.x.x = columns[0].x;
    out.x.y = columns[0].y;
    out.x.z = columns[0].z;
    out.y.x = columns[1].x;
    out.y.y = columns[1].y;
    out.y.z = columns[1].z;
    out.z.x = columns[2].x;
    out.z.y = columns[2].y;
    out.z.z = columns[2].z;
    out.position.x = in.m_translation.x;
    out.position.y = in.m_translation.y;
    out.position.z = in.m_translation.z;
}

static inline void Set(hkVector4& out, const Vec3& in, float fourth)
{
    out.x = in.x;
    out.y = in.y;
    out.z = in.z;
    out.w = fourth;
}

// FUNCTION: 00609f40 ?Convert@@YAXAAVhkTransform@@ABUMatrix4x3@@@Z
void Convert(hkTransform& out, const Matrix4x3& in)
{
    hkVector4* columns = out.m_rotation.m_columns;
    Set(columns[0], in.x, 0.0f);
    Set(columns[1], in.y, 0.0f);
    Set(columns[2], in.z, 0.0f);
    Set(out.m_translation, in.position, 1.0f);
}

// FUNCTION: 00609fb0 ?Convert@@YAXAAUVec3@@ABVhkVector4@@@Z
void Convert(Vec3& out, const hkVector4& in)
{
    out.x = in.x;
    out.y = in.y;
    out.z = in.z;
}

// FUNCTION: 00609fd0 ?Convert@@YAXAAVhkVector4@@ABUVec3@@@Z
void Convert(hkVector4& out, const Vec3& in)
{
    out.x = in.x;
    out.y = in.y;
    out.z = in.z;
    out.w = 0.0f;
}

// FUNCTION: 0060a000 ?Convert@@YAXAAUQuaternion@@ABVhkQuaternion@@@Z
void Convert(Quaternion& out, const hkQuaternion& in)
{
    out.x = in.x;
    out.y = in.y;
    out.z = in.z;
    out.w = in.w;
}

// FUNCTION: 0060a020 ?Convert@@YAXAAVhkQuaternion@@ABUQuaternion@@@Z
void Convert(hkQuaternion& out, const Quaternion& in)
{
    out.x = in.x;
    out.y = in.y;
    out.z = in.z;
    out.w = in.w;
}

// FUNCTION: 0060a040 ?Convert@@YAXAAUBox@@ABVhkAabb@@@Z
void Convert(Box& out, const hkAabb& in)
{
    out.max.x = in.m_max.x;
    out.max.y = in.m_max.y;
    out.max.z = in.m_max.z;
    out.min.x = in.m_min.x;
    out.min.y = in.m_min.y;
    out.min.z = in.m_min.z;
}

// FUNCTION: 0060a070 ?Convert@@YAXAAVhkAabb@@ABUBox@@@Z
void Convert(hkAabb& out, const Box& in)
{
    out.m_max.x = in.max.x;
    out.m_max.y = in.max.y;
    out.m_max.z = in.max.z;
    out.m_max.w = 0.0f;
    out.m_min.x = in.min.x;
    out.m_min.y = in.min.y;
    out.m_min.z = in.min.z;
    out.m_min.w = 0.0f;
}

// The scale is left out.
// FUNCTION: 0060a6b0 ?Convert@@YAXAAUMatrix4x3@@ABVhkQsTransform@@@Z
void Convert(Matrix4x3& out, const hkQsTransform& in)
{
    Vec3 position;
    Convert(position, in.GetTranslation());
    Quaternion rotation;
    Convert(rotation, in.GetRotation());
    rotation = rotation.Normalized(g_epsilon);
    out.Set(rotation, position);
}

// FUNCTION: 0060a9f0 ?Convert@@YAXAAVhkQsTransform@@ABUMatrix4x3@@@Z
void Convert(hkQsTransform& out, const Matrix4x3& in)
{
    Vec3 position = in.position;
    Quaternion rotation;
    rotation.SetFromMatrix(in);
    out.m_translation.Set(position.x, position.y, position.z, 0.0f);
    out.m_rotation.Set(rotation.x, rotation.y, rotation.z, rotation.w);
    out.m_scale.Set(1.0f, 1.0f, 1.0f, 0.0f);
}

// FUNCTION: 0060ad10 ?Havok_Init@@YAHH@Z
int Havok_Init(int stackSize)
{
    if (s_userCount++ == 0)
    {
        InitializeCriticalSection(s_threadLock);
        s_nextFreeUnused = g_freeUnusedChain;
        g_freeUnusedChain = EncodePointer(&FreeUnused);

        Havok::Glue::RegisterClass();
        Havok::RigidBodyGlue::RegisterClass();
        Havok::SkeletonGlue::RegisterClass();
        Havok::CharacterPhantomGlue::RegisterClass();
        Havok::RagDoll::RegisterClass();
        Havok::HKFootIKData::RegisterClass();
        Havok::World::RegisterClass();
        Havok::Collidable::RegisterClass();
        Havok::World::Model::RegisterClass();
        Havok::Collidable::Model::RegisterClass();

        s_memory = new CustomMemory;
        s_mainThreadMemory = new hkThreadMemory(s_memory, 16);
        int size = g_havokStackSizes[stackSize];
        s_unknown01279ef0 = 0;
        hkBaseSystem::Init(s_memory, s_mainThreadMemory, IgnoreErrorReport, 0);

        s_error = new HavokError;
        hkError::ReplaceInstance(s_error);
        s_error->AddReference();

        s_mainStack = hkAllocate<char>(size, 1);
        s_mainThreadMemory->SetStackArea(s_mainStack, size);

        // memory for the table of big blocks of CustomMemory
        int blockSizes[] = { 512000, 384000, 320000, 256000, 192000, 128000, 128000, 64000, 64000, 0 };
        int total = 0;
        for (int i = 0; blockSizes[i] > 0; ++i)
            total += blockSizes[i];
        s_bigBlockMemory = (char*)Mem_AllocWithTlsHeap(total, g_physicsBlockHeap);
        char* block = s_bigBlockMemory;
        for (int i = 0; blockSizes[i] > 0; ++i)
        {
            hkMemory::GetInstance().AddBlock(block, blockSizes[i], 1);
            block += blockSizes[i];
        }
    }
    return s_userCount;
}

// FUNCTION: 0060af80 ?Havok_Shutdown@@YAHXZ
int Havok_Shutdown()
{
    if (--s_userCount == 0)
    {
        hkError::ReplaceInstance(0);
        s_error->RemoveReference();
        s_error = 0;

        s_mainThreadMemory->SetStackArea(0, 0);
        hkDeallocate(s_mainStack);
        hkBaseSystem::Quit();
        delete s_mainThreadMemory;
        Mem_FreeOrRelease(s_bigBlockMemory, g_physicsBlockHeap);

        Havok::Collidable::Model::UnregisterClass();
        Havok::World::Model::UnregisterClass();
        Havok::Collidable::UnregisterClass();
        Havok::World::UnregisterClass();
        Havok::HKFootIKData::UnregisterClass();
        Havok::RagDoll::UnregisterClass();
        Havok::CharacterPhantomGlue::UnregisterClass();
        Havok::SkeletonGlue::UnregisterClass();
        Havok_ReleaseRigidBodyGlobals();
        Havok_ReleaseGlueGlobals();

        g_freeUnusedChain = s_nextFreeUnused;
        DeleteCriticalSection(s_threadLock);
    }
    return s_userCount;
}

// FUNCTION: 0060b070 ?Havok_InitThread@@YAXPAPAVhkThreadMemory@@PAPADH@Z
void Havok_InitThread(hkThreadMemory** outMemory, char** outStack, int stackSize)
{
    *outMemory = new hkThreadMemory(&hkMemory::GetInstance(), 16);
    hkBaseSystem::InitThread(*outMemory);
    int size = g_havokStackSizes[stackSize];
    *outStack = hkAllocate<char>(size, 1);
    (*outMemory)->SetStackArea(*outStack, size);

    EnterCriticalSection(s_threadLock);
    for (int i = 0; i < kMaxThreads; i++)
    {
        if (s_threadMemories[i] == 0)
        {
            s_threadMemories[i] = *outMemory;
            break;
        }
    }
    LeaveCriticalSection(s_threadLock);
}

// FUNCTION: 0060b160 ?Havok_ShutdownThread@@YAXPAVhkThreadMemory@@PAD@Z
void Havok_ShutdownThread(hkThreadMemory* memory, char* stack)
{
    memory->SetStackArea(0, 0);
    hkDeallocate(stack);
    hkBaseSystem::ClearThreadResources();

    EnterCriticalSection(s_threadLock);
    for (int i = 0; i < kMaxThreads; ++i)
    {
        if (s_threadMemories[i] == memory)
        {
            s_threadMemories[i] = 0;
            break;
        }
    }
    LeaveCriticalSection(s_threadLock);
    delete memory;
}
