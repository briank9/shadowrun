// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DisplayStringManager.cpp - the name is ours, the exe does not give the original one away.
// Loads the texts that the player sees. The functions are at 0x004cbf00-0x004cd82c in the exe.
#include "DisplayStringManager.h"
#include "DisplayString.h"
#include "ErrorList.h"
#include "Stream.h"

Adept::DisplayStringManager* g_displayStringManager;

namespace Adept
{
NodeClassData* DisplayStringManager::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f1eb34

// Lets the manager of displayed texts free its texts, destroys it and clears the pointer to it.
// FUNCTION: 004cbf00 ?UnregisterClass@DisplayStringManager@Adept@@SAXXZ
void DisplayStringManager::UnregisterClass()
{
    g_displayStringManager->Release();
    g_displayStringManager = 0;
    delete s_class;
    s_class = 0;
}

// Load or save step of a class: turns the class number of the saved object into its version number and calls the load or save function
// of the class with it.
// FUNCTION: 004cc2b0 ?Load@DisplayStringManager@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void DisplayStringManager::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 004cc2e0 ?Save@DisplayStringManager@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void DisplayStringManager::Save(IO::Stream* stream, ErrorList* errors) { Node::Save(stream, errors); }

// Lets go of a displayed text and removes its text table from memory when nobody uses it any more.
// FUNCTION: 004ccbe0 ?Unload@DisplayStringManager@Adept@@QAEXPAVDisplayString@@@Z
void DisplayStringManager::Unload(DisplayString* text)
{
    if (!m_isOn)
        return;
    if (!text->GetText())
        return;
    TableMap::iterator i = m_tables.begin();
    while (i != m_tables.end())
    {
        LoadedTable& table = i->second;
        if (table.m_table.LookUp()->Contains(text->GetText()) && --table.m_useCount == 0)
        {
            table.m_table.Get()->Release();
            m_tables.erase(i);
            return;
        }
        ++i;
    }
}

// Destroys the manager of displayed texts with all its text tables.
// FUNCTION: 004cd080 ??1DisplayStringManager@Adept@@UAE@XZ
// FUNCTION: 004cd2b0 ??_GDisplayStringManager@Adept@@UAEPAXI@Z
DisplayStringManager::~DisplayStringManager() {}

// FUNCTION: 004cd220 ??0DisplayStringManager@Adept@@QAE@PAVClassData@@@Z
DisplayStringManager::DisplayStringManager(ClassData* classData) : Node(classData), m_isOn(false) {}

// Creates an object of the class Adept::DisplayStringManager: gets 28 bytes and a handle, then runs the constructor with the class
// data; returns null when there is no memory.
// FUNCTION: 004cd490 ?Create@DisplayStringManager@Adept@@SAPAXW4HandlePool@@@Z
void* DisplayStringManager::Create(HandlePool pool) { return new (pool) DisplayStringManager(s_class); }

// Registers the manager of displayed texts as a class and creates it.
// FUNCTION: 004cd530 ?RegisterClass@DisplayStringManager@Adept@@SAXXZ
void DisplayStringManager::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::DisplayStringManager", Node::s_class, kClassGroupAdept, 54, 0, s_versions, Create);
    DisplayStringManager* manager = new ((HandlePool)4) DisplayStringManager(s_class);
    g_displayStringManager = manager;
}

// Looks up a numbered parameter of a data file by the file's 64-bit id and writes the value to the output. Loads the file and adds it
// to the set's map the first time; stores 0 if the id or the parameter number is empty, and does nothing if the set is switched off.
// FUNCTION: 004cd660 ?Load@DisplayStringManager@Adept@@QAEXUResourceId@@HPAVDisplayString@@@Z
void DisplayStringManager::Load(ResourceId id, int number, DisplayString* text)
{
    if (!m_isOn)
        return;
    if (number == -1 || id == g_noResource)
        text->SetText(0);
    else
    {
        TableMap::iterator i = m_tables.find(id);
        if (i == m_tables.end())
        {
            ErrorList errors;
            ObjectHandle<Connect::DisplayStringTable> table((Connect::DisplayStringTable*)CreateFromFile(
                id, &errors, (HandlePool)4, Connect::DisplayStringTable::s_class));
            m_tables[id] = table;
            i = m_tables.find(id);
        }
        LoadedTable& table = i->second;
        table.m_useCount++;
        text->SetText(table.m_table.Get()->GetText(number));
    }
}

// Looks up a displayed text by its text table and number in the present language.
// FUNCTION: 004cd7e0 ?Load@DisplayStringManager@Adept@@QAEXABV?$Array@UResourceId@@@@HPAVDisplayString@@@Z
void DisplayStringManager::Load(const Array<ResourceId>& table, int number, DisplayString* text)
{
    if (!m_isOn)
        return;
    if (number == -1)
        text->SetText(0);
    else
    {
        const ResourceId& id = table[g_language];
        Load(id, number, text);
    }
}
}

// The exe has one copy of these functions of the C++ library for each type of map. Which of the very short ones is which
// is partly a guess: several of them have the same code.
// INLINE: 004cbf60 ??8const_iterator@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 004cbf80 ??9const_iterator@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 004cbfa0 ?_Color@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 004cbfb0 ?_Isnil@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 004cbfc0 ?_Left@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 004cbfd0 ?_Parent@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 004cbfe0 ?_Right@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 004cc000 ?_Max@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 004cc020 ?_Min@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 004cc040 ?_Rmost@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 004cc050 ?_Root@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 004cc060 ?_Rrotate@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 004cc0f0 ?destroy@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@@@QAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@@Z
// INLINE: 004cc120 ?_Myval@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@KAAAU?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@2@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 004cc130 ?size@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@QBEIXZ
// INLINE: 004cc140 ?_Kfn@?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@SAABUResourceId@@ABU?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@2@@Z
// INLINE: 004cc150 ??0?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@QAE@ABV0@@Z
// INLINE: 004cc160 ?destroy@?$HeapAllocator@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@@@QAEXPAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@@Z
// INLINE: 004cc170 ??0const_iterator@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@QAE@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 004cc180 ??Dconst_iterator@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@QBEABU?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@2@XZ
// INLINE: 004cc190 ?_Inc@const_iterator@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 004cc1f0 ??0?$pair@Viterator@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@_N@std@@QAE@ABViterator@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@1@AB_N@Z
// INLINE: 004cc210 ?max_size@?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@QBEIXZ
// INLINE: 004cc220 ?_Dec@const_iterator@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 004cc280 ??0?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@QAE@U?$less@UResourceId@@@1@@Z
// INLINE: 004cc290 ??$?0U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@?$HeapAllocator@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@@@QAE@ABV?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@@Z
// INLINE: 004cc2a0 ??$?0U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@@@QAE@ABV?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@@Z
// INLINE: 004cc2f0 ??0?$ObjectHandle@VDisplayStringTable@Connect@@@@QAE@XZ
// INLINE: 004cc300 ??4?$ObjectHandle@VDisplayStringTable@Connect@@@@QAEAAV0@PBVDisplayStringTable@Connect@@@Z
// INLINE: 004cc390 ?_Key@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@KAABUResourceId@@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 004cc3a0 ?_Lrotate@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 004cc3f0 ?deallocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@@@QAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 004cc400 ??0iterator@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@QAE@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 004cc410 ??Diterator@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@QBEAAU?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@2@XZ
// INLINE: 004cc420 ??Econst_iterator@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 004cc440 ?_Lbound@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@IBEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@2@ABUResourceId@@@Z
// INLINE: 004cc480 ??0const_iterator@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 004cc490 ?max_size@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@QBEIXZ
// INLINE: 004cc4a0 ??Fconst_iterator@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 004cc4b0 ?_Erase@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 004cc4f0 ??0?$_Tree_nod@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@IAE@ABU?$less@UResourceId@@@1@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@@Z
// INLINE: 004cc500 ?construct@?$HeapAllocator@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@@@QAEXPAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@ABQAU234@@Z
// INLINE: 004cc570 ??0iterator@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 004cc5a0 ?begin@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@XZ
// INLINE: 004cc5b0 ?end@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@XZ
// INLINE: 004cc5c0 ??Citerator@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@QBEPAU?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@2@XZ
// INLINE: 004cc5d0 ??Eiterator@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 004cc5f0 ?lower_bound@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABUResourceId@@@Z
// INLINE: 004cc630 ??Fiterator@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 004cc640 ?clear@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 004cc670 ??0?$_Tree_ptr@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@IAE@ABU?$less@UResourceId@@@1@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@@Z
// INLINE: 004cc680 ??Eiterator@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@QAE?AV012@H@Z
// INLINE: 004cc6a0 ?allocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@@@QAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 004cc6f0 ??0?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@QAE@ABU01@@Z
// INLINE: 004cc710 ?erase@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@@Z
// INLINE: 004cc9c0 ?find@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABUResourceId@@@Z
// INLINE: 004cca30 ??0?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@QAE@ABUResourceId@@ABULoadedTable@DisplayStringManager@Adept@@@Z
// INLINE: 004cca60 ?erase@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@0@Z
// INLINE: 004ccb20 ??0?$_Tree_val@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@IAE@ABU?$less@UResourceId@@@1@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@@Z
// INLINE: 004ccb30 ?_Buynode@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 004ccba0 ??0_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@QAE@PAU012@00ABU?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@2@D@Z
// INLINE: 004cccf0 ?_Tidy@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 004ccd30 ?_Init@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 004ccd60 ?_Buynode@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@2@PAU342@00ABU?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@2@D@Z
// INLINE: 004ccde0 ??1?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 004cce20 ??0?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@QAE@ABU?$less@UResourceId@@@1@ABV?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@@Z
// INLINE: 004cce50 ?_Insert@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@IAE?AViterator@12@_NPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@2@ABU?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@2@@Z
// INLINE: 004cd040 ??1?$map@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@@std@@QAE@XZ
// INLINE: 004cd110 ??0?$map@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@@std@@QAE@XZ
// INLINE: 004cd140 ?insert@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@QAE?AU?$pair@Viterator@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@_N@2@ABU?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@2@@Z
// INLINE: 004cd2e0 ?insert@?$_Tree@V?$_Tmap_traits@UResourceId@@ULoadedTable@DisplayStringManager@Adept@@U?$less@UResourceId@@@std@@V?$HeapAllocator@U?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@ABU?$pair@$$CBUResourceId@@ULoadedTable@DisplayStringManager@Adept@@@2@@Z
// INSTANTIATE: template class std::map<ResourceId, Adept::DisplayStringManager::LoadedTable, std::less<ResourceId>, HeapAllocator<std::pair<const ResourceId, Adept::DisplayStringManager::LoadedTable> > >;
// INSTANTIATE: template class ObjectHandle<Connect::DisplayStringTable>;
