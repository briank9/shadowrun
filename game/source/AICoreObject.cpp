// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AICoreObject.cpp - the name is ours, the exe does not give the original one away.
// The base class of the AI. The functions are at 0x0050af60-0x0050bd74 in the exe.
// Not here: an empty function (0x0050af60) and small copies that nobody calls (0x0050b000, 0x0050b020, 0x0050b030).
#include "AICoreObject.h"
#include "ErrorList.h"

namespace Adept
{
ReceiverClassData* AICoreObject::s_class;
ReceiverMessage* g_numberMessage;
ReceiverMessage* g_objectMessage;
ReceiverMessage* g_intMessage;
ReceiverMessage* g_shortMessage;
ReceiverMessage* g_plainMessage;
ReceiverMessage* g_tookDamageMessage;
ReceiverMessage* g_dangerZoneMessage;
ReceiverMessage* g_animMessage;
ReceiverMessage* g_pairMessage;

static const unsigned short s_versions[] = { 0 };                      // 0x00f203dc
static ReceiverClassData::MessageEntry s_messages[] =                  // 0x010f20b0
{
    { 2, "moverWrecked", (ReceiverClassData::MessageHandler)&AICoreObject::OnMoverWrecked },
    { 3, "timer", (ReceiverClassData::MessageHandler)&AICoreObject::OnTimer },
    { 4, "objectApproaching", (ReceiverClassData::MessageHandler)&AICoreObject::OnObjectApproaching },
    { 5, "rammed", (ReceiverClassData::MessageHandler)&AICoreObject::OnRammed },
    { 6, "reachedDestination", (ReceiverClassData::MessageHandler)&AICoreObject::OnReachedDestination },
    { 7, "noPath", (ReceiverClassData::MessageHandler)&AICoreObject::OnNoPath },
    { 8, "objectCreated", (ReceiverClassData::MessageHandler)&AICoreObject::OnObjectCreated },
    { 27, "treeCreated", (ReceiverClassData::MessageHandler)&AICoreObject::OnTreeCreated },
    { 28, "amGrenadeCreated", (ReceiverClassData::MessageHandler)&AICoreObject::OnAmGrenadeCreated },
    { 29, "strangleCreated", (ReceiverClassData::MessageHandler)&AICoreObject::OnStrangleCreated },
    { 9, "objectDestroyed", (ReceiverClassData::MessageHandler)&AICoreObject::OnObjectDestroyed },
    { 10, "soundFinished", (ReceiverClassData::MessageHandler)&AICoreObject::OnSoundFinished },
    { 11, "stateChanged", (ReceiverClassData::MessageHandler)&AICoreObject::OnStateChanged },
    { 12, "noOneCaresTimer", (ReceiverClassData::MessageHandler)&AICoreObject::OnNoOneCaresTimer },
    { 13, "justBeenShot", (ReceiverClassData::MessageHandler)&AICoreObject::OnJustBeenShot },
    { 14, "justHitTarget", (ReceiverClassData::MessageHandler)&AICoreObject::OnJustHitTarget },
    { 15, "heardSound", (ReceiverClassData::MessageHandler)&AICoreObject::OnHeardSound },
    { 16, "tookDamage", (ReceiverClassData::MessageHandler)&AICoreObject::OnTookDamage },
    { 20, "dangerZone", (ReceiverClassData::MessageHandler)&AICoreObject::OnDangerZone },
    { 17, "setAlignment", (ReceiverClassData::MessageHandler)&AICoreObject::OnSetAlignment },
    { 18, "controlPressed", (ReceiverClassData::MessageHandler)&AICoreObject::OnControlPressed },
    { 19, "controlAction", (ReceiverClassData::MessageHandler)&AICoreObject::OnControlAction },
    { 21, "animDone", (ReceiverClassData::MessageHandler)&AICoreObject::OnAnimDone },
    { 22, "animFailed", (ReceiverClassData::MessageHandler)&AICoreObject::OnAnimFailed },
    { 23, "magicCast", (ReceiverClassData::MessageHandler)&AICoreObject::OnMagicCast },
    { 24, "techActivated", (ReceiverClassData::MessageHandler)&AICoreObject::OnTechActivated },
    { 25, "killed", (ReceiverClassData::MessageHandler)&AICoreObject::OnKilled },
    { 26, "enemyEngaged", (ReceiverClassData::MessageHandler)&AICoreObject::OnEnemyEngaged },
    { 30, "justClearedBody", (ReceiverClassData::MessageHandler)&AICoreObject::OnJustClearedBody },
};

// Constructor: runs the constructor of the base class with the given value, sets the vtable and returns the object.
// FUNCTION: 0050af70 ??0AICoreObject@Adept@@QAE@PAVClassData@@@Z
AICoreObject::AICoreObject(ClassData* classData) : Receiver(classData) {}

// Destructor: sets the vtable of its own class and goes on with the destructor of the base class.
// FUNCTION: 0050af90 ??1AICoreObject@Adept@@UAE@XZ
// FUNCTION: 0050b4a0 ??_GAICoreObject@Adept@@UAEPAXI@Z
AICoreObject::~AICoreObject() {}

// FUNCTION: 0050afa0 ?Save@AICoreObject@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void AICoreObject::Save(IO::Stream* stream, ErrorList* errors) { Receiver::Save(stream, errors); }

// FUNCTION: 0050afb0 ?HandleMessages@AICoreObject@Adept@@UAEXXZ
void AICoreObject::HandleMessages() { ProcessMessages(); }

// FUNCTION: 0050afc0 ?PrepareStep@AICoreObject@Adept@@UAEXXZ
void AICoreObject::PrepareStep() {}

// FUNCTION: 0050afd0 ?Update@AICoreObject@Adept@@UAE_NXZ
bool AICoreObject::Update() { return true; }

// FUNCTION: 0050afe0 ?FinishStep@AICoreObject@Adept@@UAEXXZ
void AICoreObject::FinishStep() {}

// FUNCTION: 0050aff0 ?Vf34@AICoreObject@Adept@@UAEXXZ
void AICoreObject::Vf34() {}

// Frees nine global records of registered classes and deletes one global object when the game ends.
// FUNCTION: 0050b3d0 ?UnregisterClass@AICoreObject@Adept@@SAXXZ
void AICoreObject::UnregisterClass()
{
    delete g_numberMessage;
    delete g_objectMessage;
    delete g_intMessage;
    delete g_shortMessage;
    delete g_pairMessage;
    delete g_plainMessage;
    delete g_tookDamageMessage;
    delete g_dangerZoneMessage;
    delete g_animMessage;
    delete s_class;
    s_class = 0;
}

// Load or save step of a class: turns the class number of the saved object into its version number and calls the load or save function
// of the class with it.
// FUNCTION: 0050b4d0 ?Load@AICoreObject@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void AICoreObject::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Receiver::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 0050b8a0 ?RegisterClass@AICoreObject@Adept@@SAXXZ
void AICoreObject::RegisterClass()
{
    s_class = new ReceiverClassData(L"Adept::AICoreObject", Receiver::s_class, kClassGroupAdept, 124, 0, s_versions, 0, sizeof(s_messages) / sizeof(s_messages[0]), s_messages);
    g_numberMessage = new (g_adeptHeapReference) ReceiverDataMessageOf<unsigned long>;
    g_objectMessage = new (g_adeptHeapReference) ReceiverDataMessageOf<AIInterface*>;
    g_intMessage = new (g_adeptHeapReference) ReceiverDataMessageOf<int>;
    g_shortMessage = new (g_adeptHeapReference) ReceiverDataMessageOf<unsigned short>;
    g_pairMessage = new (g_adeptHeapReference) ReceiverDataMessageOf<std::pair<unsigned short, int> >;
    g_plainMessage = new (g_adeptHeapReference) ReceiverMessage;
    g_tookDamageMessage = new (g_adeptHeapReference) ReceiverDataMessageOf<TookDamageMessageData>;
    g_dangerZoneMessage = new (g_adeptHeapReference) ReceiverDataMessageOf<DangerZoneMessageData>;
    g_animMessage = new (g_adeptHeapReference) ReceiverDataMessageOf<AnimMessageData>;
}
}

// The entries of the table go through these.
// INLINE: 0050b050 ??_9AICoreObject@Adept@@$BEM@AE
// INLINE: 0050b0d0 ??_9AICoreObject@Adept@@$BFA@AE
// INLINE: 0050b140 ??_9AICoreObject@Adept@@$BFE@AE
// INLINE: 0050b1b0 ??_9AICoreObject@Adept@@$BFI@AE
// INLINE: 0050b060 ??_9AICoreObject@Adept@@$BFM@AE
// INLINE: 0050b0e0 ??_9AICoreObject@Adept@@$BGA@AE
// INLINE: 0050b150 ??_9AICoreObject@Adept@@$BGE@AE
// INLINE: 0050b1c0 ??_9AICoreObject@Adept@@$BGI@AE
// INLINE: 0050b070 ??_9AICoreObject@Adept@@$BGM@AE
// INLINE: 0050b0f0 ??_9AICoreObject@Adept@@$BHA@AE
// INLINE: 0050b160 ??_9AICoreObject@Adept@@$BHE@AE
// INLINE: 0050b1d0 ??_9AICoreObject@Adept@@$BHI@AE
// INLINE: 0050b080 ??_9AICoreObject@Adept@@$BHM@AE
// INLINE: 0050b100 ??_9AICoreObject@Adept@@$BIA@AE
// INLINE: 0050b170 ??_9AICoreObject@Adept@@$BIE@AE
// INLINE: 0050b1e0 ??_9AICoreObject@Adept@@$BII@AE
// INLINE: 0050b090 ??_9AICoreObject@Adept@@$BIM@AE
// INLINE: 0050b110 ??_9AICoreObject@Adept@@$BJA@AE
// INLINE: 0050b180 ??_9AICoreObject@Adept@@$BJE@AE
// INLINE: 0050b1f0 ??_9AICoreObject@Adept@@$BJI@AE
// INLINE: 0050b0a0 ??_9AICoreObject@Adept@@$BJM@AE
// INLINE: 0050b120 ??_9AICoreObject@Adept@@$BKA@AE
// INLINE: 0050b190 ??_9AICoreObject@Adept@@$BKE@AE
// INLINE: 0050b200 ??_9AICoreObject@Adept@@$BKI@AE
// INLINE: 0050b0b0 ??_9AICoreObject@Adept@@$BKM@AE
// INLINE: 0050b130 ??_9AICoreObject@Adept@@$BLA@AE
// INLINE: 0050b1a0 ??_9AICoreObject@Adept@@$BLE@AE
// INLINE: 0050b040 ??_9AICoreObject@Adept@@$BLI@AE
// INLINE: 0050b0c0 ??_9AICoreObject@Adept@@$BLM@AE
// INLINE: 0050b250 ??0?$ReceiverDataMessageOf@G@Adept@@QAE@HHHABG@Z
// INLINE: 0050b560 ?Clone@?$ReceiverDataMessageOf@G@Adept@@UBEPAVReceiverMessage@2@XZ
// INLINE: 0050b280 ??0?$ReceiverDataMessageOf@K@Adept@@QAE@HHHABK@Z
// INLINE: 0050b5d0 ?Clone@?$ReceiverDataMessageOf@K@Adept@@UBEPAVReceiverMessage@2@XZ
// INLINE: 0050b2b0 ??0?$ReceiverDataMessageOf@UTookDamageMessageData@Adept@@@Adept@@QAE@HHHABUTookDamageMessageData@1@@Z
// INLINE: 0050b640 ?Clone@?$ReceiverDataMessageOf@UTookDamageMessageData@Adept@@@Adept@@UBEPAVReceiverMessage@2@XZ
// INLINE: 0050b2e0 ??0?$ReceiverDataMessageOf@UDangerZoneMessageData@Adept@@@Adept@@QAE@HHHABUDangerZoneMessageData@1@@Z
// INLINE: 0050b6b0 ?Clone@?$ReceiverDataMessageOf@UDangerZoneMessageData@Adept@@@Adept@@UBEPAVReceiverMessage@2@XZ
// INLINE: 0050b330 ??0?$ReceiverDataMessageOf@PAVAIInterface@Adept@@@Adept@@QAE@HHHABQAVAIInterface@1@@Z
// INLINE: 0050b740 ?Clone@?$ReceiverDataMessageOf@PAVAIInterface@Adept@@@Adept@@UBEPAVReceiverMessage@2@XZ
// INLINE: 0050b360 ??0?$ReceiverDataMessageOf@UAnimMessageData@Adept@@@Adept@@QAE@HHHABUAnimMessageData@1@@Z
// INLINE: 0050b7b0 ?Clone@?$ReceiverDataMessageOf@UAnimMessageData@Adept@@@Adept@@UBEPAVReceiverMessage@2@XZ
// INLINE: 0050b3a0 ??0?$ReceiverDataMessageOf@U?$pair@GH@std@@@Adept@@QAE@HHHABU?$pair@GH@std@@@Z
// INLINE: 0050b830 ?Clone@?$ReceiverDataMessageOf@U?$pair@GH@std@@@Adept@@UBEPAVReceiverMessage@2@XZ
// INSTANTIATE: template class Adept::ReceiverDataMessageOf<unsigned short>;
// INSTANTIATE: template class Adept::ReceiverDataMessageOf<unsigned long>;
// INSTANTIATE: template class Adept::ReceiverDataMessageOf<Adept::TookDamageMessageData>;
// INSTANTIATE: template class Adept::ReceiverDataMessageOf<Adept::DangerZoneMessageData>;
// INSTANTIATE: template class Adept::ReceiverDataMessageOf<Adept::AIInterface*>;
// INSTANTIATE: template class Adept::ReceiverDataMessageOf<Adept::AnimMessageData>;
// INSTANTIATE: template class Adept::ReceiverDataMessageOf<std::pair<unsigned short, int>>;
