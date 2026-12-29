// The list of all shaders that are loaded. The names are ours.
#pragma once

#include "ElementalSnapshot.h"
#include "HeapAllocator.h"                                             // has to come before <map>, it switches the checked iterators off
#include "MultiReadLock.h"
#include "ObjectHandle.h"
#include "ResourceId.h"
#include <map>

namespace IO { class PackageSet; }

namespace Elemental
{
// The shaders, so that several surfaces can share them.
class ShaderList
{
public:
    typedef std::map<ResourceId, Shader*, std::less<ResourceId>, HeapAllocator<std::pair<const ResourceId, Shader*> > > Shaders;

    ShaderList() {}
    ~ShaderList() {}

    void Set(const ResourceId& id, Shader* const& shader)
    {
        m_lock.EnterWrite();
        m_shaders[id] = shader;
        m_lock.LeaveWrite();
    }

    // Stands at one shader and holds the lock as long as it lives.
    class Iterator
    {
    public:
        Iterator(ShaderList* list)
        {
            m_list = list;
            list->m_lock.EnterWrite();
            m_place = list->m_shaders.begin();
        }
        Iterator(ShaderList* list, const ResourceId& id)
        {
            m_list = list;
            list->m_lock.EnterWrite();
            m_place = list->m_shaders.find(id);
        }
        ~Iterator() { m_list->m_lock.LeaveWrite(); }

        bool IsAtEnd() const { return m_place == m_list->m_shaders.end(); }
        Iterator& operator++()
        {
            ++m_place;
            return *this;
        }
        const ResourceId& GetId() const { return m_place->first; }
        Shader* GetShader() const { return m_place->second; }
        void Remove() { m_place = m_list->m_shaders.erase(m_place); }

    private:
        ShaderList*       m_list;                                      // +0x00
        Shaders::iterator m_place;                                     // +0x04
    };

private:
    Shaders       m_shaders;                                           // +0x00
    MultiReadLock m_lock;                                              // +0x0c
};
extern ShaderList* g_shaderList;                                       // 0x01279b0c

// Three functions for all shaders of the list.
void OnLostDevice();                                                   // 0x00561250
void OnResetDevice();                                                  // 0x00561330
// Deletes those whose files are in the package, or all of them without one.
void DeleteShaders(IO::PackageSet* packages);                          // 0x00561990
}
// INSTANTIATE: template class std::map<ResourceId, Elemental::Shader*, std::less<ResourceId>, HeapAllocator<std::pair<const ResourceId, Elemental::Shader*> > >;
// INLINE: 0055ff00 ??8const_iterator@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 0055ff20 ?_Color@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 0055ff30 ?_Isnil@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 0055ff40 ?_Left@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 0055ff50 ?_Parent@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 0055ff60 ?_Right@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 0055ff80 ?_Max@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 0055ffa0 ?_Min@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 0055ffc0 ?_Rmost@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 0055ffd0 ?_Root@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 0055ffe0 ?_Rrotate@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 005600a0 ?_Mynode@const_iterator@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@QBEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@3@XZ
// INLINE: 005600c0 ?size@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@QBEIXZ
// INLINE: 005600d0 ?_Kfn@?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@SAABUResourceId@@ABU?$pair@$$CBUResourceId@@PAVShader@Elemental@@@2@@Z
// INLINE: 00560110 ?_Inc@const_iterator@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 00560160 ??9const_iterator@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 00560180 ??0?$pair@Viterator@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@_N@std@@QAE@ABViterator@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@1@AB_N@Z
// INLINE: 005601b0 ?_Dec@const_iterator@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 00560280 ?LookUp@?$ObjectHandle@VShader@Elemental@@@@QBEPAVShader@Elemental@@XZ
// INLINE: 00560330 ?_Lrotate@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00560380 ?deallocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@@@QAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 005603a0 ??Dconst_iterator@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@QBEABU?$pair@$$CBUResourceId@@PAVShader@Elemental@@@2@XZ
// INLINE: 005603b0 ??Econst_iterator@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 005603c0 ??0?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@QAE@ABUResourceId@@ABQAVShader@Elemental@@@Z
// INLINE: 005603e0 ?_Lbound@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@IBEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@2@ABUResourceId@@@Z
// INLINE: 00560430 ??Fconst_iterator@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 00560440 ?_Erase@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00560490 ?construct@?$HeapAllocator@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@@@QAEXPAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@ABQAU234@@Z
// INLINE: 005604b0 ??0?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@QAE@ABU01@@Z
// INLINE: 00560950 ?begin@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@XZ
// INLINE: 00560960 ?end@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@XZ
// INLINE: 00560970 ??Diterator@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@QBEAAU?$pair@$$CBUResourceId@@PAVShader@Elemental@@@2@XZ
// INLINE: 00560980 ??Eiterator@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 005609a0 ?lower_bound@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABUResourceId@@@Z
// INLINE: 005609c0 ??Fiterator@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 005609d0 ?clear@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 00560a10 ??Eiterator@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@QAE?AV012@H@Z
// INLINE: 00560a30 ?allocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@@@QAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 00560a80 ??0_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@QAE@PAU012@00ABU?$pair@$$CBUResourceId@@PAVShader@Elemental@@@2@D@Z
// INLINE: 00560b80 ??0Iterator@ShaderList@Elemental@@QAE@PAV12@@Z
// INLINE: 00560bb0 ?IsAtEnd@Iterator@ShaderList@Elemental@@QBE_NXZ
// INLINE: 00560bc0 ??EIterator@ShaderList@Elemental@@QAEAAV012@XZ
// INLINE: 00560bd0 ?GetId@Iterator@ShaderList@Elemental@@QBEABUResourceId@@XZ
// INLINE: 00560be0 ?erase@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@@Z
// INLINE: 00560e90 ?find@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABUResourceId@@@Z
// INLINE: 00560f00 ?erase@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@0@Z
// INLINE: 00560fd0 ?_Buynode@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 00561040 ?_Buynode@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@2@PAU342@00ABU?$pair@$$CBUResourceId@@PAVShader@Elemental@@@2@D@Z
// INLINE: 00561410 ??0Iterator@ShaderList@Elemental@@QAE@PAV12@ABUResourceId@@@Z
// Takes the shader at which the iterator stands out of the list and goes on to the next one.
// INLINE: 00561480 ?Remove@Iterator@ShaderList@Elemental@@QAEXXZ
// INLINE: 005614a0 ?_Tidy@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 005614e0 ?_Init@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 00561510 ?_Insert@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@IAE?AViterator@12@_NPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@2@ABU?$pair@$$CBUResourceId@@PAVShader@Elemental@@@2@@Z
// INLINE: 00561b30 ??1?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 00561b70 ??0?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@QAE@ABU?$less@UResourceId@@@1@ABV?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@@Z
// INLINE: 00561ba0 ?insert@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@QAE?AU?$pair@Viterator@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@_N@2@ABU?$pair@$$CBUResourceId@@PAVShader@Elemental@@@2@@Z
// INLINE: 00561cb0 ??1?$map@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@@std@@QAE@XZ
// INLINE: 00561cf0 ??0?$map@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@@std@@QAE@XZ
// INLINE: 00561d20 ?insert@?$_Tree@V?$_Tmap_traits@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@ABU?$pair@$$CBUResourceId@@PAVShader@Elemental@@@2@@Z
// INLINE: 00561ed0 ??0ShaderList@Elemental@@QAE@XZ
// INLINE: 00561f40 ??1ShaderList@Elemental@@QAE@XZ
// INLINE: 00561fd0 ??A?$map@UResourceId@@PAVShader@Elemental@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@PAVShader@Elemental@@@std@@@@@std@@QAEAAPAVShader@Elemental@@ABUResourceId@@@Z
// INLINE: 00562180 ??_GShaderList@Elemental@@QAEPAXI@Z
// INLINE: 005621b0 ?Set@ShaderList@Elemental@@QAEXABUResourceId@@ABQAVShader@2@@Z
