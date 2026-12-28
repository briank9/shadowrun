// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Condition_Effect.cpp - the name is ours, the exe does not give the original one away.
// Script condition: an effect that a script started under a name is over.
// The functions are at 0x0089abd0-0x0089b858 in the exe.
// RegisterClass (0x0089b630) is not here: it registers the class with number 337 and one version, and then makes the map s_effects on the
// heap 0x01942e4c. So far it only matches with a volatile cast at the last store.
#include "Condition_Effect.h"
#include "ErrorList.h"

namespace sr
{
NamedEffects*             Condition_Effect::s_effects;
Adept::ReceiverClassData* Condition_Effect::s_class;

// FUNCTION: 0089abd0 ??0Condition_Effect@sr@@QAE@PAVClassData@@@Z
Condition_Effect::Condition_Effect(ClassData* classData) : gaia::Condition(classData) {}

// FUNCTION: 0089abf0 ??1Condition_Effect@sr@@UAE@XZ
// FUNCTION: 0089ad10 ??_GCondition_Effect@sr@@UAEPAXI@Z
Condition_Effect::~Condition_Effect() {}

// FUNCTION: 0089acd0 ?Create@Condition_Effect@sr@@SAPAXW4HandlePool@@@Z
void* Condition_Effect::Create(HandlePool pool) { return new (pool) Condition_Effect(s_class); }

// The name of the effect is the target of the condition, so there is nothing more to load.
// FUNCTION: 0089ad40 ?Load@Condition_Effect@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Condition_Effect::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Condition::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 0089ad70 ?Save@Condition_Effect@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Condition_Effect::Save(IO::Stream* stream, ErrorList* errors)
{
    Condition::Save(stream, errors);
}

// Finds out in every step whether the effect with the name of the target still exists, and forgets its name when it does not.
// FUNCTION: 0089b4b0 ?PrepareStep@Condition_Effect@sr@@UAEXXZ
void Condition_Effect::PrepareStep()
{
    NamedEffects::Iterator effect(s_effects, m_target.GetRawText());
    Condition::PrepareStep();
    if (effect.IsAtEnd())
    {
        m_isMet = true;
        return;
    }
    m_isMet = effect.m_position->second.Get() == 0;
    if (!m_isMet)
        effect.Erase();
}

// FUNCTION: 0089b7f0 ?UnregisterClass@Condition_Effect@sr@@SAXXZ
void Condition_Effect::UnregisterClass()
{
    delete s_effects;
    s_effects = 0;
    delete s_class;
    s_class = 0;
}
}

// The exe has a copy of each of these small functions of the containers.
// INLINE: 0089ade0 ??Eiterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@std@@QAE?AV012@H@Z
// INLINE: 0089ae00 ?IsAtEnd@Iterator@?$LookupMap@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@@QBE_NXZ
// INLINE: 0089ae40 ??1_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 0089aee0 ??0Iterator@?$LookupMap@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@@QAE@PAV?$map@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@@std@@ABVSharedWString@@@Z
// INLINE: 0089af40 ??_G_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@std@@QAEPAXI@Z
// INLINE: 0089afc0 ?destroy@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@std@@@@QAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@std@@@Z
// INLINE: 0089aff0 ?_Erase@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 0089b060 ?erase@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@@Z
// INLINE: 0089b340 ?clear@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 0089b370 ?Erase@Iterator@?$LookupMap@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@@QAEXXZ
// INLINE: 0089b390 ?erase@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@0@Z
// INLINE: 0089b470 ?_Tidy@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 0089b510 ??1?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 0089b550 ??1?$map@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@@std@@QAE@XZ
// INLINE: 0089b5f0 ??1?$LookupMap@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@@QAE@XZ
