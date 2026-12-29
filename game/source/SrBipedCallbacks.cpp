// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrBipedCallbacks.cpp - the name is ours, the exe does not give the original one away.
// The animations hand their finished poses to these five; each belongs to one model that a character moves. The functions are at
// 0x007aaa90-0x007aab57 in the exe, directly in front of those of SrBiped.cpp.
#include "SrBiped.h"

namespace sr
{
// The arms that the player sees.
// FUNCTION: 007aaa90 ?Apply@BipedFirstPersonApplyCallback@Biped@sr@@UAEXPAVChannelData@FasaAnim@@@Z
void Biped::BipedFirstPersonApplyCallback::Apply(FasaAnim::ChannelData* pose) { m_biped->ApplyFirstPersonPose(pose); }

// The body.
// FUNCTION: 007aaac0 ?Apply@BipedThirdPersonCallback@Biped@sr@@UAEXPAVChannelData@FasaAnim@@@Z
void Biped::BipedThirdPersonCallback::Apply(FasaAnim::ChannelData* pose) { m_biped->ApplyBodyPose(pose); }

// The weapon as the others see it.
// FUNCTION: 007aaaf0 ?Apply@BipedWeaponApplyCallback@Biped@sr@@UAEXPAVChannelData@FasaAnim@@@Z
void Biped::BipedWeaponApplyCallback::Apply(FasaAnim::ChannelData* pose) { m_biped->ApplyWeaponPose(pose); }

// The weapon as the player sees it.
// FUNCTION: 007aab20 ?Apply@BipedFPWeaponApplyCallback@Biped@sr@@UAEXPAVChannelData@FasaAnim@@@Z
void Biped::BipedFPWeaponApplyCallback::Apply(FasaAnim::ChannelData* pose) { m_biped->ApplyInsideWeaponPose(pose); }

// The weapon in the other size.
// FUNCTION: 007aab50 ?Apply@BipedLargeWeaponApplyCallback@Biped@sr@@UAEXPAVChannelData@FasaAnim@@@Z
void Biped::BipedLargeWeaponApplyCallback::Apply(FasaAnim::ChannelData* pose) { m_biped->ApplyLargeWeaponPose(pose); }
}
