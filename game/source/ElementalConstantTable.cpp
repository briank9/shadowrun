// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalConstantTable.cpp - the name is ours, the exe does not give the original one away.
// The numbers of values that were added to the shaders later, at 0x0057b4c0-0x0057da9f in the exe, with the functions of the std::map.
// Not here: 0x0057d6a0, the constructor. It matches only when the two last members of LookupMap are volatile.
#include "ElementalConstantTable.h"
#include "ElementalElement.h"
#include "ElementalHeap.h"
#include "ErrorList.h"
#include "GameAssert.h"
#include "ResourceCache.h"

// The place of a name in the list, -1 when it is not there.
// INLINE: 0057bc50 ?IndexOf@NameList@ConstantTable@Elemental@@QBEHABVSharedWString@@@Z
namespace Elemental
{
NodeClassData* ConstantTable::s_class;

enum { kVersionWithNames = 2 };
static const unsigned short s_versions[] = { 0, 1, 0 };                // 0x00f298fc

// FUNCTION: 0057b4c0 ?UnregisterClass@ConstantTable@Elemental@@SAXXZ
void ConstantTable::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Makes sure that a file is there. Nobody holds the object afterwards, but the cache keeps it.
// FUNCTION: 0057ba60 ?PreloadConstantTable@Elemental@@YAXABUResourceId@@PAVErrorList@@@Z
void PreloadConstantTable(const ResourceId& id, ErrorList* errors) { NodeReference<ConstantTable> table((ConstantTable*)IO::GetCachable(id, errors)); }

// Three lists: names with numbers, names alone, names with numbers again.
// FUNCTION: 0057c200 ?Save@ConstantTable@Elemental@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ConstantTable::Save(IO::Stream* stream, ErrorList* errors)
{
    IO::Cachable::Save(stream, errors);
    if (errors->HasErrors())
        return;
    int count = (int)m_numbers->size();
    stream->WriteBytes(&count, sizeof(count));
    Numbers* numbers = m_numbers;
    for (Numbers::iterator place = numbers->begin(), end = numbers->end(); place != end; ++place)
    {
        IO::WriteValue(stream, place->first);
        stream->WriteBytes(&place->second, sizeof(place->second));
    }
    count = m_names.GetCount();
    stream->WriteBytes(&count, sizeof(count));
    for (int i = 0; i < m_names.GetCount(); i++)
        IO::WriteValue(stream, m_names[i]);
    count = (int)m_otherNumbers->size();
    stream->WriteBytes(&count, sizeof(count));
    numbers = m_otherNumbers;
    for (Numbers::iterator place = numbers->begin(), end = numbers->end(); place != end; ++place)
    {
        IO::WriteValue(stream, place->first);
        stream->WriteBytes(&place->second, sizeof(place->second));
    }
}

// Looks up the number of an additional shader parameter by its name.
// FUNCTION: 0057c380 ?FindNumber@ConstantTable@Elemental@@QAE_NABVSharedWString@@PAH@Z
bool ConstantTable::FindNumber(const SharedWString& name, int* number)
{
    if (m_numbers == 0)
        return false;
    Numbers::iterator place, end;
    {
        SharedWString key(name.GetText());
        Numbers* numbers = m_numbers;
        place = numbers->find(key);
        end = numbers->end();
    }
    if (place != end)
    {
        *number = place->second;
        return true;
    }
    return false;
}

// Returns whether a name is known as an additional shader parameter or is in the second list of names.
// FUNCTION: 0057c410 ?HasName@ConstantTable@Elemental@@QAE_NABVSharedWString@@@Z
bool ConstantTable::HasName(const SharedWString& name)
{
    int number;
    return FindNumber(name, &number) || m_names.IndexOf(name) != -1;
}

// Looks up the number that belongs to a name in the second list of names of the shader parameter table.
// FUNCTION: 0057c4b0 ?FindOtherNumber@ConstantTable@Elemental@@QAE_NABVSharedWString@@PAH@Z
bool ConstantTable::FindOtherNumber(const SharedWString& name, int* number)
{
    if (m_otherNumbers == 0)
        return false;
    Numbers::iterator place, end;
    {
        SharedWString key(name.GetText());
        Numbers* numbers = m_otherNumbers;
        place = numbers->find(key);
        end = numbers->end();
    }
    if (place != end)
    {
        *number = place->second;
        return true;
    }
    return false;
}

// Runs when the file is there. The object goes into the cache, and into the reference that waits for it.
// FUNCTION: 0057cf70 ?OnConstantTableLoaded@Elemental@@YAHPAUFinishedRequest@IO@@@Z
int OnConstantTableLoaded(IO::FinishedRequest* request)
{
    IO::LoadRequest* loaded = request->m_request;
    IO::Resource* resource = (IO::Resource*)loaded->m_stream;
    const ResourceId& id = resource->GetResourceId();
    IO::ResourceCache::Iterator place(IO::g_resourceCache, id);
    ConstantTable* object;
    if (!place.IsAtEnd())
    {
        object = (ConstantTable*)place.GetReference().Get();
    }
    else
    {
        ErrorList errors;
        object = (ConstantTable*)CreateFromStream(resource, &errors, (HandlePool)4, ConstantTable::s_class);
        if (errors.HasErrors())
        {
            errors.Print();
            if (Assert_Message(L"%S : failed load, check spew log", resource->GetName()))
                __debugbreak();
        }
        IO::g_resourceCache->Set(resource->GetResourceId(), object);
    }
    loaded = request->m_request;
    if (loaded->GetReference() && loaded->GetReference()->m_value == 0)
        loaded->GetReference()->Assign(object);
    request->Release();
    return 0;
}

// Loads the table with the names and numbers of additional shader parameters.
// FUNCTION: 0057d1e0 ?Load@ConstantTable@Elemental@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ConstantTable::Load(IO::Stream* stream, const ClassKey& classKey, ErrorList* errors)
{
    IO::Cachable::Load(stream, ClassKey(classKey, s_class), errors);
    if (errors->HasErrors())
        return;
    int count;
    stream->ReadBytes(&count, sizeof(count));
    SharedWString name;
    int number;
    for (int i = 0; i < count; ++i)
    {
        IO::ReadValue(stream, name);
        stream->ReadBytes(&number, sizeof(number));
        SharedWString key(name.GetText());
        Numbers* numbers = m_numbers;
        (*numbers)[key] = number;
    }
    if (classKey.IsFromVersion(kVersionWithNames))
    {
        stream->ReadBytes(&count, sizeof(count));
        m_names.SetCount(count);
        for (int i = 0; i < count; ++i)
        {
            SharedWString& entry = m_names[i];
            IO::ReadValue(stream, entry);
        }
    }
    stream->ReadBytes(&count, sizeof(count));
    SharedWString otherName;
    int otherNumber;
    for (int i = 0; i < count; ++i)
    {
        IO::ReadValue(stream, otherName);
        stream->ReadBytes(&otherNumber, sizeof(otherNumber));
        SharedWString key(otherName.GetText());
        Numbers* numbers = m_otherNumbers;
        (*numbers)[key] = otherNumber;
    }
}

// FUNCTION: 0057d830 ?Create@ConstantTable@Elemental@@SAPAXW4HandlePool@@@Z
void* ConstantTable::Create(HandlePool pool) { return new (pool) ConstantTable(s_class); }

// FUNCTION: 0057d860 ?RegisterClass@ConstantTable@Elemental@@SAXXZ
void ConstantTable::RegisterClass()
{
    s_class = new NodeClassData(L"Elemental::ConstantTable", IO::Cachable::s_class, kClassGroupElemental, 74, 2, s_versions, Create);
}

// Destroys a table of additional shader parameters.
// FUNCTION: 0057d960 ??1ConstantTable@Elemental@@UAE@XZ
// FUNCTION: 0057da70 ??_GConstantTable@Elemental@@UAEPAXI@Z
ConstantTable::~ConstantTable()
{
    delete m_numbers;
    m_numbers = 0;
    delete m_otherNumbers;
    m_otherNumbers = 0;
}
}

// Copies of inline functions that stand among these in the exe.
// INLINE: 0057b520 ??8const_iterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 0057b5a0 ?_Isnil@?$_Tree@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@2@@Z
// INLINE: 0057b5f0 ?_Rmost@?$_Tree@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@2@XZ
// INLINE: 0057b640 ?_Color@?$_Tree@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@2@@Z
// INLINE: 0057b650 ?_Min@?$_Tree@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 0057b670 ?_Root@?$_Tree@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@2@XZ
// INLINE: 0057b680 ?_Rrotate@?$_Tree@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@2@@Z
// INLINE: 0057b6e0 ??9const_iterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 0057b700 ??0?$pair@Viterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@std@@_N@std@@QAE@ABViterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@1@AB_N@Z
// INLINE: 0057b720 ?_Max@?$_Tree@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 0057b750 ?_Dec@const_iterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 0057b8a0 ?_Lbound@?$_Tree@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@std@@IBEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@2@ABVSharedWString@@@Z
// INLINE: 0057b920 ?_Inc@const_iterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 0057b980 ?_Lrotate@?$_Tree@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@2@@Z
// INLINE: 0057b9f0 ?construct@?$HeapAllocator@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@std@@@@QAEXPAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@V?$NodeReference@VCachable@IO@@@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@V?$NodeReference@VCachable@IO@@@@@std@@@@$0A@@std@@@std@@ABQAU234@@Z
// INLINE: 0057bab0 ?begin@?$_Tree@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@std@@QAE?AViterator@12@XZ
// INLINE: 0057bb20 ?lower_bound@?$_Tree@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABVSharedWString@@@Z
// INLINE: 0057bb50 ??0?$pair@$$CBVSharedWString@@H@std@@QAE@ABVSharedWString@@ABH@Z
// INLINE: 0057bba0 ?allocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@std@@@@QAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 0057bbf0 ??0?$pair@$$CBVSharedWString@@H@std@@QAE@ABU01@@Z
// INLINE: 0057bc20 ??1_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 0057bd00 ?SetCount@?$ArrayList@VSharedWString@@@@QAEXH@Z
// INLINE: 0057bee0 ?find@?$_Tree@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABVSharedWString@@@Z
// INLINE: 0057c000 ??Eiterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@std@@QAE?AV012@H@Z
// INLINE: 0057c020 ??0_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@std@@QAE@PAU012@00ABU?$pair@$$CBVSharedWString@@H@2@D@Z
// INLINE: 0057c070 ??_G_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@std@@QAEPAXI@Z
// INLINE: 0057c140 ?_Buynode@?$_Tree@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@2@PAU342@00ABU?$pair@$$CBVSharedWString@@H@2@D@Z
// INLINE: 0057c1d0 ?destroy@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@std@@@@QAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@std@@@Z
// INLINE: 0057c570 ?_Insert@?$_Tree@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@std@@IAE?AViterator@12@_NPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@2@ABU?$pair@$$CBVSharedWString@@H@2@@Z
// INLINE: 0057c760 ?erase@?$_Tree@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@@Z
// INLINE: 0057ca40 ?_Erase@?$_Tree@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@2@@Z
// INLINE: 0057cab0 ?insert@?$_Tree@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@std@@QAE?AU?$pair@Viterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@std@@_N@2@ABU?$pair@$$CBVSharedWString@@H@2@@Z
// INLINE: 0057cbc0 ?clear@?$_Tree@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 0057cbf0 ?insert@?$_Tree@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@ABU?$pair@$$CBVSharedWString@@H@2@@Z
// INLINE: 0057cd90 ?erase@?$_Tree@V?$_Tmap_traits@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@0@Z
// INLINE: 0057ce50 ??A?$map@VSharedWString@@HU?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@H@std@@@@@std@@QAEAAHABVSharedWString@@@Z
// INLINE: 0057d7e0 ??_G?$LookupMap@VSharedWString@@H@@QAEPAXI@Z
