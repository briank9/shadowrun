// The cache with all objects that were loaded from files and are shared. The names are ours.
#pragma once

#include "Cachable.h"
#include "HeapAllocator.h"                                             // has to come before <map>, it switches the checked iterators off
#include <functional>
#include <map>
#include "NodeReference.h"
#include "Thread.h"

namespace IO
{

// Knows how often it is taken at the moment.
class CountingLock
{
public:
    CountingLock()
    {
        InitializeCriticalSection(m_section);
        m_count = 0;
    }
    ~CountingLock() { DeleteCriticalSection(m_section); }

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
    int  m_section[6];                                                 // +0x00
    long m_count;                                                      // +0x18
};

class ResourceCache
{
public:
    typedef NodeReference<Cachable> Reference;
    typedef std::map<ResourceId, Reference, std::less<ResourceId>, HeapAllocator<std::pair<const ResourceId, Reference> > > Objects;

    ResourceCache() {}
    ~ResourceCache() {}

    void Set(const ResourceId& id, const Reference& object)
    {
        m_lock.Enter();
        m_objects[id] = object;
        m_lock.Leave();
    }

    // Stands at one object and holds the lock as long as it lives.
    class Iterator
    {
    public:
        Iterator(ResourceCache* cache)
        {
            m_cache = cache;
            cache->m_lock.Enter();
            m_place = cache->m_objects.begin();
        }
        Iterator(ResourceCache* cache, const ResourceId& id)
        {
            m_cache = cache;
            cache->m_lock.Enter();
            m_place = cache->m_objects.find(id);
        }
        ~Iterator() { m_cache->m_lock.Leave(); }

        bool IsAtEnd() const { return m_place == m_cache->m_objects.end(); }
        Iterator& operator++()
        {
            ++m_place;
            return *this;
        }
        Reference& GetReference() { return m_place->second; }
        void Remove() { m_place = m_cache->m_objects.erase(m_place); }

    private:
        ResourceCache*    m_cache;                                     // +0x00
        Objects::iterator m_place;                                     // +0x04
    };

private:
    Objects      m_objects;                                            // +0x00
    CountingLock m_lock;                                               // +0x0c
};
// INLINE: 0049ab10 ?GetId@Cachable@IO@@QBEABUResourceId@@XZ
// INLINE: 0049aba0 ??8const_iterator@?$_Tree@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 0049abc0 ?_Color@?$_Tree@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 0049abd0 ?_Isnil@?$_Tree@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 0049ac20 ?_Max@?$_Tree@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 0049ac40 ?_Min@?$_Tree@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 0049ac60 ?_Rmost@?$_Tree@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 0049ac70 ?_Root@?$_Tree@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 0049ac80 ?_Rrotate@?$_Tree@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 0049ad80 ?size@?$_Tree@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@std@@QBEIXZ
// INLINE: 0049add0 ?_Inc@const_iterator@?$_Tree@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 0049ae40 ??9const_iterator@?$_Tree@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 0049ae70 ??0?$pair@Viterator@?$_Tree@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@std@@_N@std@@QAE@ABViterator@?$_Tree@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@1@AB_N@Z
// INLINE: 0049aec0 ?_Dec@const_iterator@?$_Tree@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 0049afb0 ??MResourceId@@QBE_NABU0@@Z
// INLINE: 0049b150 ??1Iterator@ResourceCache@IO@@QAE@XZ
// INLINE: 0049b1a0 ??1?$NodeReference@VCachable@IO@@@@QAE@XZ
// INLINE: 0049b1b0 ?Get@?$NodeReference@VCachable@IO@@@@QBEPAVCachable@IO@@XZ
// INLINE: 0049b210 ??1?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@QAE@XZ
// INLINE: 0049b240 ?_Lrotate@?$_Tree@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 0049b290 ??R?$less@UResourceId@@@std@@QBE_NABUResourceId@@0@Z
// INLINE: 0049b320 ??1_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 0049b330 ?_Lbound@?$_Tree@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@std@@IBEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@2@ABUResourceId@@@Z
// INLINE: 0049b430 ??0?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@QAE@ABU01@@Z
// INLINE: 0049b5f0 ?begin@?$_Tree@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@XZ
// INLINE: 0049b670 ?lower_bound@?$_Tree@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABUResourceId@@@Z
// INLINE: 0049b690 ??0?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@QAE@ABUResourceId@@ABV?$NodeReference@VCachable@IO@@@@@Z
// INLINE: 0049b750 ??_G_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@std@@QAEPAXI@Z
// INLINE: 0049b7c0 ??Eiterator@?$_Tree@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@std@@QAE?AV012@H@Z
// INLINE: 0049b7e0 ?allocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@std@@@@QAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 0049b830 ??0_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@std@@QAE@PAU012@00ABU?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@2@D@Z
// INLINE: 0049b880 ??0Iterator@ResourceCache@IO@@QAE@PAV12@@Z
// INLINE: 0049b8c0 ?IsAtEnd@Iterator@ResourceCache@IO@@QBE_NXZ
// INLINE: 0049b8d0 ??EIterator@ResourceCache@IO@@QAEAAV012@XZ
// INLINE: 0049b8f0 ?find@?$_Tree@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABUResourceId@@@Z
// INLINE: 0049b960 ?destroy@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@std@@@@QAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@std@@@Z
// INLINE: 0049b9c0 ?_Buynode@?$_Tree@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 0049bc20 ??0Iterator@ResourceCache@IO@@QAE@PAV12@ABUResourceId@@@Z
// INLINE: 0049bfe0 ?_Init@?$_Tree@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 0049c010 ?_Insert@?$_Tree@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@std@@IAE?AViterator@12@_NPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@2@ABU?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@2@@Z
// INLINE: 0049c200 ?clear@?$_Tree@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 0049c2a0 ?Remove@Iterator@ResourceCache@IO@@QAEXXZ
// INLINE: 0049c300 ??0?$_Tree@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@std@@QAE@ABU?$less@UResourceId@@@1@ABV?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@@Z
// INLINE: 0049c330 ?insert@?$_Tree@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@std@@QAE?AU?$pair@Viterator@?$_Tree@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@std@@_N@2@ABU?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@2@@Z
// INLINE: 0049c410 ?erase@?$_Tree@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@0@Z
// INLINE: 0049cc80 ?insert@?$_Tree@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@ABU?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@2@@Z
// INLINE: 0049cf00 ??A?$map@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@@std@@QAEAAV?$NodeReference@VCachable@IO@@@@ABUResourceId@@@Z
// INLINE: 0049d030 ?Set@ResourceCache@IO@@QAEXABUResourceId@@ABV?$NodeReference@VCachable@IO@@@@@Z
// INLINE: 0049d0c0 ??0?$map@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@@std@@QAE@XZ
// INLINE: 0049d520 ??0ResourceCache@IO@@QAE@XZ
// INLINE: 0049d560 ??1ResourceCache@IO@@QAE@XZ
// INLINE: 0049d720 ??_GResourceCache@IO@@QAEPAXI@Z
extern ResourceCache* g_resourceCache;                                 // 0x0127795c

}
