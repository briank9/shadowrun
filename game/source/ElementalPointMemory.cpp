// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalPointMemory.cpp - the name is ours, the exe does not give the original one away.
// Memory that shapes share for their corner points: one growing block for each size of a point. Nothing in the exe asks for it any more.
// The functions are at 0x0055cc90-0x0055dfb0 in the exe, most of them are copies of the map functions.
#include "LookupMap.h"
#include "ArrayList.h"
#include "ElementalHeap.h"
#include "HeapArrayList.h"

// The functions of the map and of its lists.
// INLINE: 00546ce0 ??A?$Array@D@@QAEAADH@Z
// INLINE: 00555330 ?_Rrotate@?$_Tree@V?$_Tmap_traits@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 005553b0 ??0?$pair@Viterator@?$_Tree@V?$_Tmap_traits@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@$0A@@std@@@std@@_N@std@@QAE@ABViterator@?$_Tree@V?$_Tmap_traits@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@$0A@@std@@@1@AB_N@Z
// INLINE: 005553d0 ?_Max@?$_Tree@V?$_Tmap_traits@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 005553f0 ?_Min@?$_Tree@V?$_Tmap_traits@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 00555420 ?_Dec@const_iterator@?$_Tree@V?$_Tmap_traits@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 00555480 ?_Inc@const_iterator@?$_Tree@V?$_Tmap_traits@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 00555eb0 ??A?$ArrayList@D@@QAEAADH@Z
// INLINE: 00555f90 ?begin@?$_Tree@V?$_Tmap_traits@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@XZ
// INLINE: 00555fa0 ?_Lbound@?$_Tree@V?$_Tmap_traits@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@$0A@@std@@@std@@IBEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@$0A@@std@@@2@ABH@Z
// INLINE: 00555ff0 ?_Lrotate@?$_Tree@V?$_Tmap_traits@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00556070 ?construct@?$HeapAllocator@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@$0A@@std@@@std@@@@QAEXPAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@$0A@@std@@@std@@ABQAU234@@Z
// INLINE: 00556ab0 ?Resize@?$Array@D@@QAEXHH@Z
// INLINE: 00557440 ?SetCapacity@?$HeapArrayList@H$E?g_elementalArrayHeapReference@@3UHeapReference@@A@@QAEXH@Z
// INLINE: 00557f00 ?SetCount@?$ArrayList@D@@QAEXH@Z
// INLINE: 00557fb0 ?SetCapacity@?$ArrayList@D@@QAEXH@Z
// INLINE: 00558090 ?lower_bound@?$_Tree@V?$_Tmap_traits@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABH@Z
// INLINE: 005580f0 ??Eiterator@?$_Tree@V?$_Tmap_traits@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@$0A@@std@@@std@@QAE?AV012@H@Z
// INLINE: 00558110 ?allocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@$0A@@std@@@std@@@@QAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 00558160 ??1_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 00559c20 ??4Result@?$LookupMap@HV?$ArrayList@D@@@@QAEAAV01@ABV01@@Z
// INLINE: 00559c50 ?find@?$_Tree@V?$_Tmap_traits@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABH@Z
// INLINE: 00559ce0 ?_Buynode@?$_Tree@V?$_Tmap_traits@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 00559d50 ??_G_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@$0A@@std@@@std@@QAEPAXI@Z
// INLINE: 0055cc90 ??0Result@?$LookupMap@HV?$ArrayList@D@@@@QAE@PAV?$map@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@@std@@ABH@Z
// INLINE: 0055cdc0 ?_Init@?$_Tree@V?$_Tmap_traits@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 0055cdf0 ?destroy@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@$0A@@std@@@std@@@@QAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@$0A@@std@@@std@@@Z
// INLINE: 0055ce40 ?Find@?$LookupMap@HV?$ArrayList@D@@@@QAE?AVResult@1@ABH@Z
// INLINE: 0055ce80 ??4?$ArrayList@D@@QAEAAV0@ABV0@@Z
// INLINE: 0055cf30 ??0?$_Tree@V?$_Tmap_traits@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@$0A@@std@@@std@@QAE@ABU?$less@H@1@ABV?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@@Z
// INLINE: 0055cf60 ??0?$ArrayList@D@@QAE@ABV0@@Z
// INLINE: 0055cf90 ?erase@?$_Tree@V?$_Tmap_traits@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@@Z
// INLINE: 0055d250 ?_Erase@?$_Tree@V?$_Tmap_traits@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 0055d2a0 ??0?$pair@$$CBHV?$ArrayList@D@@@std@@QAE@ABU01@@Z
// INLINE: 0055d2d0 ??0?$pair@$$CBHV?$ArrayList@D@@@std@@QAE@ABHABV?$ArrayList@D@@@Z
// INLINE: 0055d300 ?clear@?$_Tree@V?$_Tmap_traits@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 0055d330 ??0_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@$0A@@std@@@std@@QAE@PAU012@00ABU?$pair@$$CBHV?$ArrayList@D@@@2@D@Z
// INLINE: 0055d380 ?erase@?$_Tree@V?$_Tmap_traits@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@0@Z
// INLINE: 0055d440 ?_Buynode@?$_Tree@V?$_Tmap_traits@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@$0A@@std@@@2@PAU342@00ABU?$pair@$$CBHV?$ArrayList@D@@@2@D@Z
// INLINE: 0055d570 ?_Insert@?$_Tree@V?$_Tmap_traits@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@$0A@@std@@@std@@IAE?AViterator@12@_NPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@$0A@@std@@@2@ABU?$pair@$$CBHV?$ArrayList@D@@@2@@Z
// INLINE: 0055d760 ?_Tidy@?$_Tree@V?$_Tmap_traits@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 0055d7a0 ?insert@?$_Tree@V?$_Tmap_traits@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@$0A@@std@@@std@@QAE?AU?$pair@Viterator@?$_Tree@V?$_Tmap_traits@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@$0A@@std@@@std@@_N@2@ABU?$pair@$$CBHV?$ArrayList@D@@@2@@Z
// INLINE: 0055d8a0 ??0?$map@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@@std@@QAE@XZ
// INLINE: 0055d8d0 ?insert@?$_Tree@V?$_Tmap_traits@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@ABU?$pair@$$CBHV?$ArrayList@D@@@2@@Z
// INLINE: 0055da40 ??0?$LookupMap@HV?$ArrayList@D@@@@QAE@XZ
// INLINE: 0055da70 ??1?$LookupMap@HV?$ArrayList@D@@@@QAE@XZ
// INLINE: 0055dab0 ??A?$map@HV?$ArrayList@D@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ArrayList@D@@@std@@@@@std@@QAEAAV?$ArrayList@D@@ABH@Z
// INLINE: 0055dcc0 ??_G?$LookupMap@HV?$ArrayList@D@@@@QAEPAXI@Z
// INLINE: 0055dd10 ?Set@?$LookupMap@HV?$ArrayList@D@@@@QAEXABHABV?$ArrayList@D@@@Z
// INSTANTIATE: template class ArrayList<char>;
// INSTANTIATE: template class LookupMap<int, ArrayList<char> >;

namespace Elemental
{
typedef LookupMap<int, ArrayList<char> > PointMemory;

// Where the points of a shape are.
struct PointPlace
{
    int m_unknown00;                                                   // +0x00
    int m_unknown04;                                                   // +0x04
    int m_firstPoint;                                                  // +0x08
};

// Not understood. Only the start and the end use it.
struct PointMemoryUsers
{
    int                                              m_unknown00;      // +0x00
    HeapArrayList<int, g_elementalArrayHeapReference> m_unknown04;     // +0x04
};

PointMemory*     g_pointMemory;                                        // 0x01279ad0  by the size of a point
PointMemoryUsers g_pointMemoryUsers;                                   // 0x01279ad4

// Runs at the start of the renderer.
// FUNCTION: 0055db90 ?CreatePointMemory@Elemental@@YAXXZ
void CreatePointMemory()
{
    g_pointMemoryUsers.m_unknown00 = 5;
    g_pointMemoryUsers.m_unknown04.SetCapacity(90);
    g_pointMemory = new (g_elementalHeapReference) PointMemory;
}

// Runs at the end of the renderer.
// FUNCTION: 0055dd30 ?DeletePointMemory@Elemental@@YAXXZ
void DeletePointMemory()
{
    g_pointMemoryUsers.m_unknown04.SetCapacity(0);
    delete g_pointMemory;
    g_pointMemory = 0;
}

// Room for some points behind those that are there already. Gives out the number of the first one.
// FUNCTION: 0055ddc0 ?ReservePoints@Elemental@@YGPADHPAUPointPlace@1@H@Z
char* __stdcall ReservePoints(int pointSize, PointPlace* place, int count)
{
    PointMemory* pointMemory = g_pointMemory;
    PointMemory::Result found(pointMemory, pointSize);
    if (found.IsAtEnd())
    {
        (*pointMemory)[pointSize] = ArrayList<char>();
        found = g_pointMemory->Find(pointSize);
    }
    ArrayList<char>& memory = found.GetValue();
    int oldSize = memory.GetCount();
    int size = pointSize * count + oldSize;
    if (size > memory.GetMinCapacity())
        memory.SetCapacity(size * 2);
    memory.SetCount(size);
    char* points = &memory[oldSize];
    place->m_firstPoint = oldSize / pointSize;
    return points;
}
}
