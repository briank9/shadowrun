// The physics shapes that were loaded from files. Each file is loaded once, the shape in it has a count of its users.
#pragma once

#include <map>
#include "HeapAllocator.h"
#include "IoResource.h"
#include "ShapeNote.h"
#include "Havok/hkCollidable.h"

extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* section);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* section);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* section);

class ErrorList;

namespace Havok
{
class LoadedShape
{
public:
    static void* operator new(unsigned int size)
    {
        void* block = Mem_AllocWithTlsHeap(size, g_gameHeap);
        if (block == 0)
            throw std::bad_alloc();
        return block;
    }

    // data: what holds the memory of the shape, 0 for a shape that was not loaded from a file.
    // INLINE: 00618250 ??0LoadedShape@Havok@@QAE@PAVhkShape@@PAVhkReferencedObject@@@Z
    LoadedShape(hkShape* shape, hkReferencedObject* data) : m_shape(shape), m_data(data)
    {
        m_numUsers = 0;
        m_file = 0;
    }
    // INLINE: 00618270 ??1LoadedShape@Havok@@QAE@XZ
    // INLINE: 006186c0 ??_GLoadedShape@Havok@@QAEPAXI@Z
    ~LoadedShape() { delete m_file; }

    // INLINE: 00618280 ?GetUserCount@LoadedShape@Havok@@QBEHXZ
    int GetUserCount() const { return m_numUsers; }
    // INLINE: 00618290 ?AddUser@LoadedShape@Havok@@QAEHXZ
    int AddUser() { return ++m_numUsers; }
    // INLINE: 006189a0 ?RemoveUser@LoadedShape@Havok@@QAEHXZ
    int RemoveUser()
    {
        if (--m_numUsers == 0)
        {
            delete this;
            return 0;
        }
        return m_numUsers;
    }
    // INLINE: 006182a0 ?SetFile@LoadedShape@Havok@@QAEXPAVResource@IO@@@Z
    void SetFile(IO::Resource* file) { m_file = file; }

    hkShape*            m_shape;                                       // +0x00
    hkReferencedObject* m_data;                                        // +0x04
    IO::Resource*       m_file;                                        // +0x08

private:
    int m_numUsers;                                                    // +0x0c
};

class LoadedShapeTable
{
public:
    typedef std::map<ResourceId, LoadedShape*, std::less<ResourceId>, HeapAllocator<std::pair<const ResourceId, LoadedShape*> > > Map;

    // INLINE: 00619cf0 ??0LoadedShapeTable@Havok@@QAE@XZ
    LoadedShapeTable() { InitializeCriticalSection(m_section); }
    // INLINE: 00619d30 ??1LoadedShapeTable@Havok@@QAE@XZ
    // INLINE: 00619f40 ??_GLoadedShapeTable@Havok@@QAEPAXI@Z
    ~LoadedShapeTable() { DeleteCriticalSection(m_section); }

    // INLINE: 00619fa0 ?Set@LoadedShapeTable@Havok@@QAEXABUResourceId@@ABQAVLoadedShape@2@@Z
    void Set(const ResourceId& id, LoadedShape* const& shape)
    {
        EnterCriticalSection(m_section);
        m_shapes[id] = shape;
        LeaveCriticalSection(m_section);
    }

    // Keeps the table locked as long as it exists.
    class Iterator
    {
    public:
        // INLINE: 00618d40 ??0Iterator@LoadedShapeTable@Havok@@QAE@AAV12@@Z
        Iterator(LoadedShapeTable& table)
        {
            m_table = &table;
            EnterCriticalSection(table.m_section);
            m_position = table.m_shapes.begin();
        }
        Iterator(LoadedShapeTable& table, const ResourceId& id);
        // INLINE: 00618760 ??1Iterator@LoadedShapeTable@Havok@@QAE@XZ
        ~Iterator()
        {
            void* section = m_table->m_section;
            LeaveCriticalSection(section);
        }

        // INLINE: 00618d70 ?IsAtEnd@Iterator@LoadedShapeTable@Havok@@QBE_NXZ
        bool IsAtEnd() const { return m_position == m_table->m_shapes.end(); }
        // INLINE: 00618d80 ??EIterator@LoadedShapeTable@Havok@@QAEAAV012@XZ
        Iterator& operator++()
        {
            ++m_position;
            return *this;
        }
        // INLINE: 00618d90 ??DIterator@LoadedShapeTable@Havok@@QBEAAU?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@XZ
        Map::value_type& operator*() const { return *m_position; }
        // Goes on to the next entry.
        // INLINE: 006192f0 ?Erase@Iterator@LoadedShapeTable@Havok@@QAEXXZ
        void Erase() { m_position = m_table->m_shapes.erase(m_position); }

    private:
        LoadedShapeTable* m_table;                                     // +0x00
        Map::iterator     m_position;                                  // +0x04
    };

private:
    Map  m_shapes;                                                     // +0x00
    char m_section[0x18];                                              // +0x0c  CRITICAL_SECTION
    int  m_unknown24;                                                  // +0x24
};
extern LoadedShapeTable* g_loadedShapes;                               // 0x01279fb0
}

// Reads a shape and its materials.
Havok::LoadedShape* Havok_LoadShapeFile(IO::Resource* file, ErrorList* errors);   // 0x0062e360

// The exe has one copy of these functions of the C++ library for each type of map. Which of the very short ones is which
// is partly a guess: several of them have the same code.
// INLINE: 00618320 ??8const_iterator@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 00618340 ?_Color@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00618350 ?_Isnil@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00618360 ?_Left@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 00618370 ?_Parent@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 00618380 ?_Right@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 00618390 ?_Lmost@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 006183a0 ?_Max@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 006183c0 ?_Min@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 006183e0 ?_Rmost@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 006183f0 ?_Root@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 00618400 ?_Rrotate@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 006184b0 ??0const_iterator@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 006184c0 ?_Mynode@const_iterator@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@QBEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@3@XZ
// INLINE: 006184d0 ?_Myval@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@KAAAU?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@2@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 006184e0 ?size@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@QBEIXZ
// INLINE: 006184f0 ?_Kfn@?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@SAABUResourceId@@ABU?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@2@@Z
// INLINE: 00618520 ??0const_iterator@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@QAE@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00618530 ?_Inc@const_iterator@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 00618580 ??9const_iterator@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 006185a0 ??0?$pair@Viterator@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@_N@std@@QAE@ABViterator@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@1@AB_N@Z
// INLINE: 006185c0 ?max_size@?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@QBEIXZ
// INLINE: 006185d0 ?_Dec@const_iterator@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 00618770 ??0iterator@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 00618790 ?_Key@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@KAABUResourceId@@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 006187a0 ?_Lrotate@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 006187f0 ?deallocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@@@QAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 00618800 ??0iterator@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@QAE@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00618810 ??Dconst_iterator@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@QBEABU?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@2@XZ
// INLINE: 00618820 ??Econst_iterator@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 00618830 ??0?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@QAE@ABUResourceId@@ABQAVLoadedShape@Havok@@@Z
// INLINE: 00618850 ?_Lbound@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@IBEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@2@ABUResourceId@@@Z
// INLINE: 00618890 ?max_size@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@QBEIXZ
// INLINE: 006188a0 ??Fconst_iterator@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 006188b0 ?_Erase@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 006188f0 ??0?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@IAE@ABU?$less@UResourceId@@@1@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@@Z
// INLINE: 00618900 ?construct@?$HeapAllocator@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@@@QAEXPAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@ABQAU234@@Z
// INLINE: 00618920 ??0?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@QAE@ABU01@@Z
// INLINE: 00618940 ?allocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@@@QAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@IPBX@Z
// INLINE: 00618bd0 ?begin@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@XZ
// INLINE: 00618be0 ?end@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@XZ
// INLINE: 00618bf0 ??Diterator@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@QBEAAU?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@2@XZ
// INLINE: 00618c00 ??Eiterator@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 00618c20 ?lower_bound@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABUResourceId@@@Z
// INLINE: 00618c40 ??Fiterator@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 00618c50 ?clear@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 00618c80 ??0?$_Tree_ptr@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@IAE@ABU?$less@UResourceId@@@1@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@@Z
// INLINE: 00618c90 ??Eiterator@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@QAE?AV012@H@Z
// INLINE: 00618cb0 ?allocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@@@QAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 00618d00 ??0_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@QAE@PAU012@00ABU?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@2@D@Z
// INLINE: 00618da0 ?erase@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@@Z
// INLINE: 00619050 ?find@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABUResourceId@@@Z
// INLINE: 006190c0 ?erase@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@0@Z
// INLINE: 00619180 ??0?$_Tree_val@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@IAE@ABU?$less@UResourceId@@@1@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@@Z
// INLINE: 00619190 ?_Buynode@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 00619200 ?_Buynode@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@2@PAU342@00ABU?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@2@D@Z
// INLINE: 00619310 ?_Tidy@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 00619350 ?_Init@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 00619380 ?_Insert@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@IAE?AViterator@12@_NPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@2@ABU?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@2@@Z
// INLINE: 00619820 ??1?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 00619860 ??0?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@QAE@ABU?$less@UResourceId@@@1@ABV?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@@Z
// INLINE: 00619890 ?insert@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@QAE?AU?$pair@Viterator@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@_N@2@ABU?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@2@@Z
// INLINE: 00619970 ??1?$map@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@@std@@QAE@XZ
// INLINE: 006199b0 ??0?$map@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@@std@@QAE@XZ
// INLINE: 006199e0 ?insert@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@ABU?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@2@@Z
// INLINE: 00619d70 ??A?$map@UResourceId@@PAVLoadedShape@Havok@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVLoadedShape@Havok@@@std@@@@@std@@QAEAAPAVLoadedShape@Havok@@ABUResourceId@@@Z
// INSTANTIATE: template class std::map<ResourceId, Havok::LoadedShape*, std::less<ResourceId>, HeapAllocator<std::pair<const ResourceId, Havok::LoadedShape*> > >;
// INSTANTIATE: template class HeapAllocator<std::_Tree_nod<std::_Tmap_traits<ResourceId, Havok::LoadedShape*, std::less<ResourceId>, HeapAllocator<std::pair<const ResourceId, Havok::LoadedShape*> >, false> >::_Node>;
