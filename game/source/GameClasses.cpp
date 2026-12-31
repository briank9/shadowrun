// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// GameClasses.cpp - the name is ours, the exe does not give the original one away.
// CHECKED ELSEWHERE: 005ca670 005ca830 005caa00 005caf70 005cb0b0 00596e90 008c8890 005b77a0 005caf20 00570540 007e4e60 007e4e70 007e4e90 007e5400 008c0170 008c01b0 008c01f0 008c0230 008c0270 008bf590 008bf5b0 00636150 0084e260 0084e320 (cl does not write them here, or not the same way), 005b76f0, 005cada0
// All classes of the game are entered into the list of classes at the start and taken out at the end, at 0x00718840-0x007190fb and
// 0x0071c870-0x0071d0cf in the exe. ShaderNames.cpp stands between the two and was probably the same file.
#include "AIControlsManager.h"
#include "Achievements.h"
#include "Action_Animation.h"
#include "Action_BindingMenu.h"
#include "Action_BuyMenu.h"
#include "Action_Camera.h"
#include "Action_Control.h"
#include "Action_Device.h"
#include "Action_Effect.h"
#include "Action_File.h"
#include "Action_HUD.h"
#include "Action_Light.h"
#include "Action_Magic.h"
#include "Action_Model.h"
#include "Action_Player.h"
#include "Action_Sound.h"
#include "Action_Tech.h"
#include "Action_Threat.h"
#include "Action_Training.h"
#include "Action_Vocalization.h"
#include "Ammo.h"
#include "AmmoModel.h"
#include "AntiMagicTech.h"
#include "AntiMagicTechModel.h"
#include "BipedAnimStateEngine.h"
#include "BipedModel.h"
#include "BipedRecord.h"
#include "Bot_AMGrenade.h"
#include "Bot_Aim.h"
#include "Bot_Ammo.h"
#include "Bot_Close.h"
#include "Bot_Combat.h"
#include "Bot_Fire.h"
#include "Bot_Flag.h"
#include "Bot_Ghost.h"
#include "Bot_Glider.h"
#include "Bot_Grenade.h"
#include "Bot_Guard.h"
#include "Bot_Gust.h"
#include "Bot_Heal.h"
#include "Bot_Hologram.h"
#include "Bot_Melee.h"
#include "Bot_Minion.h"
#include "Bot_MoveToFire.h"
#include "Bot_MoveToUncover.h"
#include "Bot_Purchase.h"
#include "Bot_Resurrection.h"
#include "Bot_Search.h"
#include "Bot_SmartLink.h"
#include "Bot_Strangle.h"
#include "Bot_TakeCover.h"
#include "Bot_Team.h"
#include "Bot_Tree.h"
#include "Bot_Weapon.h"
#include "BurnCamera.h"
#include "CameraManager.h"
#include "CameraPath.h"
#include "ComboSlot.h"
#include "Condition_BindingMenu.h"
#include "Condition_BuyMenu.h"
#include "Condition_Control.h"
#include "Condition_Device.h"
#include "Condition_Effect.h"
#include "Condition_Equipment.h"
#include "Condition_GameType.h"
#include "Condition_Player.h"
#include "Condition_Sound.h"
#include "Condition_Weapon.h"
#include "ControllerProfile.h"
#include "ControlsManager.h"
#include "DSManager.h"
#include "Damage.h"
#include "DebrisMeshModel.h"
#include "DeviceModel.h"
#include "DialogSite.h"
#include "Dialogue.h"
#include "DialogueControl.h"
#include "DialogueControlEntry.h"
#include "ElementalRenderTargets.h"
#include "EmitterPlacement.h"
#include "Equipment.h"
#include "EquipmentModel.h"
#include "FacialExpression.h"
#include "ForcePhenomena.h"
#include "ForcePhenomenaModel.h"
#include "GameMemory.h"
#include "Gecko.h"
#include "GeckoModel.h"
#include "Ghost.h"
#include "GhostModel.h"
#include "Glider.h"
#include "GliderModel.h"
#include "Grapple.h"
#include "GrappleModel.h"
#include "Gust.h"
#include "GustModel.h"
#include "HUDBinding.h"
#include "HUDBitmap.h"
#include "HUDBuy.h"
#include "HUDCamera.h"
#include "HUDCinema.h"
#include "HUDControl.h"
#include "HUDElement.h"
#include "HUDElementList.h"
#include "HUDElemental.h"
#include "HUDEssence.h"
#include "HUDGameType.h"
#include "HUDHealth.h"
#include "HUDHit.h"
#include "HUDHologram.h"
#include "HUDNavPoint.h"
#include "HUDPause.h"
#include "HUDResurrection.h"
#include "HUDReticle.h"
#include "HUDSinglePlayer.h"
#include "HUDSitAware.h"
#include "HUDTextContainer.h"
#include "HUDVision.h"
#include "HUDWeapon.h"
#include "HUDWindow.h"
#include "HUDWindowList.h"
#include "HardcodedProfileList.h"
#include "Hearing.h"
#include "HearingModel.h"
#include "Hologram.h"
#include "HologramModel.h"
#include "HudRenderer.h"
#include "LevelLimits.h"
#include "LightingEnv.h"
#include "Magic.h"
#include "MagicModel.h"
#include "MaterialDamage.h"
#include "MaterialForce.h"
#include "MeleeComboHolder.h"
#include "Minion.h"
#include "MinionModel.h"
#include "MotionVariant.h"
#include "MoviePlayer.h"
#include "NetUpdate.h"
#include "ObeyCommand.h"
#include "ObeyCommandList.h"
#include "ObjectAnimStateEngine.h"
#include "ObjectModel.h"
#include "PersonDescription.h"
#include "Phenomena.h"
#include "PhenomenaModel.h"
#include "PlayerProfile.h"
#include "PostProcess.h"
#include "ProjectedParticleSystem.h"
#include "ProjectileModel.h"
#include "RandomDirection.h"
#include "Reflexes.h"
#include "ReflexesModel.h"
#include "ReloadComboHolder.h"
#include "ReplyControl.h"
#include "ReplyControlEntry.h"
#include "Resurrection.h"
#include "ResurrectionModel.h"
#include "Segment.h"
#include "SegmentEvent.h"
#include "SegmentSet.h"
#include "ShadowCamera.h"
#include "ShadowrunAllocator.h"
#include "ShellData.h"
#include "SimpleMeshModel.h"
#include "Smartlink.h"
#include "SmartlinkElement.h"
#include "SmartlinkModel.h"
#include "SrAI.h"
#include "SrAggregatePrimitive.h"
#include "SrAggregateShape.h"
#include "SrApplication.h"
#include "SrBiped.h"
#include "SrBipedElement.h"
#include "SrBipedGlue.h"
#include "SrBipedModel.h"
#include "SrBotPlayer.h"
#include "SrCinema.h"
#include "SrComponent.h"
#include "SrComponentModel.h"
#include "SrConfig.h"
#include "SrDebrisMesh.h"
#include "SrDecalManager.h"
#include "SrDevice.h"
#include "SrDifficulty.h"
#include "SrEmitter.h"
#include "SrEncounter.h"
#include "SrEvent.h"
#include "SrEventModel.h"
#include "SrEventObject.h"
#include "SrGameType.h"
#include "SrGameTypeCTF.h"
#include "SrGameTypeDeathMatch.h"
#include "SrGameTypeExtraction.h"
#include "SrGameTypeMasterEntry.h"
#include "SrGameTypeRaceData.h"
#include "SrGameTypeSP.h"
#include "SrGameTypeSPRaceData.h"
#include "SrGameTypeSound.h"
#include "SrLight.h"
#include "SrLightManager.h"
#include "SrLoadOutPref.h"
#include "SrMissCineCoreAI.h"
#include "SrMission.h"
#include "SrMissionCTF.h"
#include "SrMissionDeathMatch.h"
#include "SrMissionExtraction.h"
#include "SrMultipassCamera.h"
#include "SrObject.h"
#include "SrObjectKinds.h"
#include "SrPlatoon.h"
#include "SrPlayer.h"
#include "SrPlayerAI.h"
#include "SrPortal.h"
#include "SrProjectile.h"
#include "SrRenderTargets.h"
#include "SrSector.h"
#include "SrSectorMapCalls.h"
#include "SrSimpleMesh.h"
#include "SrSitAware.h"
#include "SrSquad.h"
#include "SrStaticMesh.h"
#include "SrTeamMapData.h"
#include "SrObjectManager.h"
#include "SrResourceManager.h"
#include "SrTitleStorage.h"
#include "SrVTV.h"
#include "SrVTVGlue.h"
#include "SrVoiceManager.h"
#include "SrWeapon.h"
#include "SrWorld.h"
#include "SrWorldModel.h"
#include "State_AMGrenade.h"
#include "State_Aim.h"
#include "State_Berserk.h"
#include "State_Calm.h"
#include "State_Charge.h"
#include "State_Close.h"
#include "State_Combat.h"
#include "State_Cover.h"
#include "State_Evade.h"
#include "State_Fire.h"
#include "State_Grenade.h"
#include "State_Guard.h"
#include "State_Hologram.h"
#include "State_Investigate.h"
#include "State_Look.h"
#include "State_Melee.h"
#include "State_Minion.h"
#include "State_MoveTo.h"
#include "State_MoveToFire.h"
#include "State_MoveToUncover.h"
#include "State_Obey.h"
#include "State_Panic.h"
#include "State_Patrol.h"
#include "State_Pursuit.h"
#include "State_Search.h"
#include "State_Strangle.h"
#include "State_Surprise.h"
#include "State_TakeCover.h"
#include "State_Tree.h"
#include "State_Wander.h"
#include "StaticMeshModel.h"
#include "Strangle.h"
#include "StrangleModel.h"
#include "Tech.h"
#include "TechModel.h"
#include "Teleport.h"
#include "TeleportModel.h"
#include "TestNode.h"
#include "TransferPhenomena.h"
#include "TransferPhenomenaModel.h"
#include "TreeOfLife.h"
#include "TreeOfLifeModel.h"
#include "VTVModel.h"
#include "Vision.h"
#include "VisionModel.h"
#include "VocalizationTable.h"
#include "WeaponAnimStateEngine.h"
#include "WeaponModel.h"
#include "XUIResource.h"
#include "XuiHudManager.h"
#include "Zoom.h"
#include "ZoomModel.h"
#include "interestAreaList.h"
#include "interestingAreaOfOp.h"
#include "teame_State.h"
#include "teame_ctfAttack.h"
#include "teame_ctfDefend.h"
#include "teamp_State.h"
#include "teamp_capture.h"
#include "teamp_cowboy.h"
#include "teamp_defend.h"
#include "teamp_feint.h"
#include "teamp_flag.h"
#include "teamp_regroup.h"
#include "teamp_search.h"
#include "teams_State.h"
#include "teams_cowboy.h"
#include "teams_defend.h"
#include "teams_drawOut.h"
#include "teams_flag.h"


// The layers of the collisions that rays are sent in.
namespace gaia
{
extern unsigned short g_placeLayer;                                    // 0x01279c08
extern unsigned short g_sightLayer;                                    // 0x01279c04
extern unsigned short g_unknownLayer1279C00;                           // 0x01279c00
extern unsigned short g_unknownLayer1279BFC;                           // 0x01279bfc
extern unsigned short g_testPhantomFilter;                             // 0x01279bf8
extern unsigned short g_ignoredFilterLayer;                            // 0x01279bf4
extern unsigned short g_unknownLayer1279BF0;                           // 0x01279bf0
extern unsigned short g_unknownLayer1279BEC;                           // 0x01279bec
}
extern unsigned short g_unknownLayer1941A04;                           // 0x01941a04

namespace sr
{
extern HeapReference g_effectHeap;                                     // 0x01942e4c
extern int g_numGameUsers;                                             // 0x01942e44  the first one creates everything, the last one destroys it

void CreateCommandQueues();                                            // 0x0073ea20
void DestroyCommandQueues();                                           // 0x0073eae0
void CreateMenus();                                                    // 0x00711b90  goes on to CreateCommandQueues
void DestroyMenus();                                                   // 0x00711ba0  goes on to DestroyCommandQueues
void RegisterNetUpdates();                                             // 0x0085b550
void UnregisterNetUpdates();                                           // 0x0085b560

// These classes are not in the source tree yet. Here stands only what this file calls; the names come from the exe.
struct Action_Cinema
{
    static void RegisterClass();
    static void UnregisterClass();
};
struct Action_Multiplayer
{
    static void RegisterClass();
    static void UnregisterClass();
};
struct Action_Obey
{
    static void RegisterClass();
    static void UnregisterClass();
};
struct Action_Recording
{
    static void RegisterClass();
    static void UnregisterClass();
};
struct Action_Weapon
{
    static void RegisterClass();
    static void UnregisterClass();
};
struct VTVControllerProfile
{
    static void RegisterClass();
    static void UnregisterClass();
};
struct VTVControlsManager
{
    static void RegisterClass();
    static void UnregisterClass();
};
struct srAggregateDebrisPrimitive
{
    static void RegisterClass();
    static void UnregisterClass();
};
struct srAggregateStaticPrimitive
{
    static void RegisterClass();
    static void UnregisterClass();
};
struct srCinemaAI
{
    static void RegisterClass();
    static void UnregisterClass();
};
struct srMissionAI
{
    static void RegisterClass();
    static void UnregisterClass();
};

// The one for the dedicated server; it waits until somebody opens the console.
// FUNCTION: 00718840 ?CreateDSManager@sr@@YAXXZ
void CreateDSManager()
{
    DSManager* manager = new (g_effectHeap) DSManager;
    ::g_dsManager = manager;
    g_dsManager = manager;
    manager->m_isServiceStarted = false;
}

// Enters all classes and creates the few objects that everybody needs. Returns how many times it was asked for.
// FUNCTION: 007188a0 ?RegisterGameClasses@sr@@YAHXZ
int RegisterGameClasses()
{
    if (g_numGameUsers++ != 0)
        return g_numGameUsers;

    CreateMenus();
    g_randomSource = new (g_effectHeap) Dice;
    gaia::g_placeLayer = 1;
    gaia::g_sightLayer = 2;
    gaia::g_unknownLayer1279C00 = 3;
    gaia::g_unknownLayer1279BFC = 4;
    gaia::g_testPhantomFilter = 5;
    gaia::g_ignoredFilterLayer = 14;
    gaia::g_unknownLayer1279BF0 = 9;
    gaia::g_unknownLayer1279BEC = 8;
    g_unknownLayer1941A04 = 5;
    new srTitleStorage;                                                // both put themselves into their global variables
    new LevelLimits;
    XUIResource::RegisterClass();
    XUIHudManager::RegisterClass();
    srVoiceManager::RegisterClass();
    HudRenderer::Create();
    HUDBitmap::RegisterClass();
    HUDElement::RegisterClass();
    HUDWindow::RegisterClass();
    HUDWindowList::RegisterClass();
    HUDElementList::RegisterClass();
    HUDHealth::RegisterClass();
    HUDEssence::RegisterClass();
    HUDBuy::RegisterClass();
    HUDPause::RegisterClass();
    HUDSitAware::RegisterClass();
    HUDWeapon::RegisterClass();
    HUDControl::RegisterClass();
    HUDBinding::RegisterClass();
    HUDReticle::RegisterClass();
    HUDHit::RegisterClass();
    HUDVision::RegisterClass();
    HUDHologram::RegisterClass();
    HUDCinema::RegisterClass();
    HUDTextContainer::RegisterClass();
    HUDResurrection::RegisterClass();
    HUDElemental::RegisterClass();
    HUDGameType::RegisterClass();
    HUDSinglePlayer::RegisterClass();
    HUDNavPoint::RegisterClass();
    srApplication::RegisterClass();
    Difficulty::RegisterClass();
    srResourceManager::RegisterClass();
    ObjectManager::RegisterClass();
    srLight::RegisterClass();
    srLightManager::CreateInstance();
    LightingEnv::RegisterClass();
    srPlayer::RegisterClass();
    humanPlayer::RegisterClass();
    botPlayer::RegisterClass();
    PlayerProfile::RegisterClass();
    HardcodedProfileList::RegisterClass();
    MoviePlayer::Create();
    srWorld::RegisterClass();
    ControlsManager::RegisterClass();
    CameraManager::RegisterClass();
    srSectorMap::RegisterClass();
    srPortal::RegisterClass();
    srSector::RegisterClass();
    MaterialDamage::RegisterClass();
    Damage::RegisterClass();
    SimpleMesh::RegisterClass();
    StaticMesh::RegisterClass();
    DebrisMesh::RegisterClass();
    Object::RegisterClass();
    srAggregateShape::RegisterClass();
    srAggregatePrimitive::RegisterClass();
    srAggregateStaticPrimitive::RegisterClass();
    srAggregateDebrisPrimitive::RegisterClass();
    Projectile::RegisterClass();
    Device::RegisterClass();
    MotionVariantData::RegisterClass();
    MotionVariant::RegisterClass();
    Biped::RegisterClass();
    srBiped::RegisterClass();
    BipedGlue::RegisterClass();
    Achievements::RegisterClass();
    PersonDescription::RegisterClass();
    ObjectAnimTransitionState::RegisterClass();
    ObjectAnimStateEngine::RegisterClass();
    FacialExpression::RegisterClass();
    BipedFacialExpression::RegisterClass();
    BipedAnimTransitionState::RegisterClass();
    BipedAnimStateEngine::RegisterClass();
    srBipedAnimStateEngine::RegisterClass();
    WeaponAnimTransitionState::RegisterClass();
    WeaponAnimStateEngine::RegisterClass();
    ComboSlot::RegisterClass();
    MeleeComboHolder::RegisterClass();
    ReloadComboHolder::RegisterClass();
    srRenderTargetManager::Create();
    PostProcess::Create();
    HUDCamera::RegisterClass();
    srMultipassCamera::RegisterClass();
    ShadowCamera::RegisterClass();
    BurnCamera::RegisterClass();
    srConfig::RegisterClass();
    srGameTypeMasterEntry::RegisterClass();
    srGameTypeSound::RegisterClass();
    srGameTypeRaceData::RegisterClass();
    srGameTypeSPRaceData::RegisterClass();
    sitAware::RegisterClass();
    srGameType::RegisterClass();
    srGameTypeCTF::RegisterClass();
    srGameTypeExtraction::RegisterClass();
    srGameTypeDeathMatch::RegisterClass();
    srGameTypeSP::RegisterClass();
    srMission::RegisterClass();
    srMissionCTF::RegisterClass();
    srMissionExtraction::RegisterClass();
    srMissionDeathMatch::RegisterClass();
    CameraPath::RegisterClass();
    srCinema::RegisterClass();
    VocalizationTable::RegisterClass();
    DialogueControlEntry::RegisterClass();
    DialogueControl::RegisterClass();
    ReplyControlEntry::RegisterClass();
    ReplyControl::RegisterClass();
    Dialogue::RegisterClass();
    LoadOutPref::RegisterClass();
    AIControlsManager::RegisterClass();
    srAI::RegisterClass();
    srPlayerAI::RegisterClass();
    srMissCineCoreAI::RegisterClass();
    srMissionAI::RegisterClass();
    srCinemaAI::RegisterClass();
    Condition_Control::RegisterClass();
    Condition_Equipment::RegisterClass();
    Condition_Weapon::RegisterClass();
    Condition_Player::RegisterClass();
    Condition_Effect::RegisterClass();
    Condition_Device::RegisterClass();
    Condition_GameType::RegisterClass();
    Condition_Sound::RegisterClass();
    Condition_BuyMenu::RegisterClass();
    Condition_BindingMenu::RegisterClass();
    Weapon::RegisterClass();
    SegmentManager::RegisterClass();
    SegmentSet::RegisterClass();
    srDecalManager::RegisterClass();
    Component::RegisterClass();
    Phenomena::RegisterClass();
    TransferPhenomena::RegisterClass();
    ForcePhenomena::RegisterClass();
    srBipedElement::RegisterClass();
    Equipment::RegisterClass();
    Tech::RegisterClass();
    Magic::RegisterClass();
    Minion::RegisterClass();
    Teleport::RegisterClass();
    Gecko::RegisterClass();
    Grapple::RegisterClass();
    Glider::RegisterClass();
    Smartlink::RegisterClass();
    SmartlinkElement::RegisterClass();
    SmartlinkPrimitive::RegisterClass();
    Zoom::RegisterClass();
    Vision::RegisterClass();
    Hearing::RegisterClass();
    TreeOfLife::RegisterClass();
    Strangle::RegisterClass();
    Ghost::RegisterClass();
    Gust::RegisterClass();
    Resurrection::RegisterClass();
    Hologram::RegisterClass();
    AntiMagicTech::RegisterClass();
    Reflexes::RegisterClass();
    Ammo::RegisterClass();
    NetUpdate::InitializeShared();
    RegisterNetUpdates();
    interestingAreaOfOp::RegisterClass();
    interestAreaList::RegisterClass();
    teamMapData::RegisterClass();
    teame_State::RegisterClass();
    teame_ctfAttack::RegisterClass();
    teame_ctfDefend::RegisterClass();
    teamp_State::RegisterClass();
    teamp_cowboy::RegisterClass();
    teamp_flag::RegisterClass();
    teamp_regroup::RegisterClass();
    teamp_capture::RegisterClass();
    teamp_defend::RegisterClass();
    teamp_feint::RegisterClass();
    teamp_search::RegisterClass();
    teams_State::RegisterClass();
    teams_flag::RegisterClass();
    teams_cowboy::RegisterClass();
    teams_drawOut::RegisterClass();
    teams_defend::RegisterClass();
    srSquad::RegisterClass();
    srPlatoon::RegisterClass();
    srEncounter::RegisterClass();
    BipedRecord::RegisterClass();
    State_Wander::RegisterClass();
    State_Pursuit::RegisterClass();
    State_TakeCover::RegisterClass();
    State_Charge::RegisterClass();
    State_Close::RegisterClass();
    State_Search::RegisterClass();
    State_Tree::RegisterClass();
    State_Strangle::RegisterClass();
    State_Investigate::RegisterClass();
    State_MoveToFire::RegisterClass();
    State_MoveToUncover::RegisterClass();
    State_Combat::RegisterClass();
    State_Calm::RegisterClass();
    State_Guard::RegisterClass();
    ObeyCommand::RegisterClass();
    ObeyCommandList::RegisterClass();
    PauseObeyCommand::RegisterClass();
    ActivityObeyCommand::RegisterClass();
    ThreatObeyCommand::RegisterClass();
    FireObeyCommand::RegisterClass();
    MoveToObeyCommand::RegisterClass();
    GuardObeyCommand::RegisterClass();
    AnimObeyCommand::RegisterClass();
    EffectObeyCommand::RegisterClass();
    MagicObeyCommand::RegisterClass();
    TechObeyCommand::RegisterClass();
    DieObeyCommand::RegisterClass();
    Action_Recording::RegisterClass();
    Action_Weapon::RegisterClass();
    Action_Model::RegisterClass();
    Action_Obey::RegisterClass();
    Action_Light::RegisterClass();
    Action_Cinema::RegisterClass();
    Action_Camera::RegisterClass();
    Action_Animation::RegisterClass();
    Action_Control::RegisterClass();
    Action_Device::RegisterClass();
    Action_Multiplayer::RegisterClass();
    Action_Sound::RegisterClass();
    Action_Effect::RegisterClass();
    Action_File::RegisterClass();
    Action_Vocalization::RegisterClass();
    Action_HUD::RegisterClass();
    Action_Magic::RegisterClass();
    Action_Player::RegisterClass();
    Action_Tech::RegisterClass();
    Action_Threat::RegisterClass();
    Action_Training::RegisterClass();
    Action_BuyMenu::RegisterClass();
    Action_BindingMenu::RegisterClass();
    State_Obey::RegisterClass();
    State_Berserk::RegisterClass();
    State_Surprise::RegisterClass();
    State_Panic::RegisterClass();
    State_Evade::RegisterClass();
    State_Grenade::RegisterClass();
    State_AMGrenade::RegisterClass();
    State_Fire::RegisterClass();
    Bot_Fire::RegisterClass();
    Bot_SmartLink::RegisterClass();
    Bot_Hologram::RegisterClass();
    Bot_Minion::RegisterClass();
    Bot_Glider::RegisterClass();
    Bot_Ghost::RegisterClass();
    Bot_Gust::RegisterClass();
    Bot_Resurrection::RegisterClass();
    Bot_Ammo::RegisterClass();
    Bot_Team::RegisterClass();
    Bot_Weapon::RegisterClass();
    Bot_Flag::RegisterClass();
    Bot_Purchase::RegisterClass();
    Bot_Combat::RegisterClass();
    Bot_Aim::RegisterClass();
    Bot_TakeCover::RegisterClass();
    Bot_MoveToUncover::RegisterClass();
    Bot_MoveToFire::RegisterClass();
    Bot_Guard::RegisterClass();
    Bot_Close::RegisterClass();
    Bot_Search::RegisterClass();
    Bot_Heal::RegisterClass();
    Bot_Tree::RegisterClass();
    Bot_Strangle::RegisterClass();
    Bot_Melee::RegisterClass();
    Bot_Grenade::RegisterClass();
    Bot_AMGrenade::RegisterClass();
    State_Look::RegisterClass();
    State_Melee::RegisterClass();
    State_MoveTo::RegisterClass();
    State_Patrol::RegisterClass();
    State_Aim::RegisterClass();
    State_Cover::RegisterClass();
    State_Hologram::RegisterClass();
    State_Minion::RegisterClass();
    DialogSite::RegisterClass();
    BuyMenu::RegisterClass();
    ControllerProfile::RegisterClass();
    srEventObject::RegisterClass();
    srEvent::RegisterClass();
    VTV::RegisterClass();
    VTVGlue::RegisterClass();
    VTVControlsManager::RegisterClass();
    VTVControllerProfile::RegisterClass();
    ShellData::RegisterClass();
    Segment::RegisterClass();
    SegmentEvent::RegisterClass();
    srEmitter::RegisterClass();
    EmitterPlacement::RegisterClass();
    ProjectedParticleSystemInstance::RegisterClass();
    MaterialForce::RegisterClass();
    srWorldModel::RegisterClass();
    SimpleMeshModel::RegisterClass();
    StaticMeshModel::RegisterClass();
    DebrisMeshModel::RegisterClass();
    ObjectModel::RegisterClass();
    BipedModel::RegisterClass();
    srBipedModel::RegisterClass();
    WeaponModel::RegisterClass();
    ProjectileModel::RegisterClass();
    DeviceModel::RegisterClass();
    ComponentModel::RegisterClass();
    PhenomenaModel::RegisterClass();
    TransferPhenomenaModel::RegisterClass();
    ForcePhenomenaModel::RegisterClass();
    EquipmentModel::RegisterClass();
    TechModel::RegisterClass();
    MagicModel::RegisterClass();
    MinionModel::RegisterClass();
    TeleportModel::RegisterClass();
    GeckoModel::RegisterClass();
    GrappleModel::RegisterClass();
    GliderModel::RegisterClass();
    SmartlinkModel::RegisterClass();
    ZoomModel::RegisterClass();
    VisionModel::RegisterClass();
    HearingModel::RegisterClass();
    TreeOfLifeModel::RegisterClass();
    StrangleModel::RegisterClass();
    GhostModel::RegisterClass();
    GustModel::RegisterClass();
    ResurrectionModel::RegisterClass();
    HologramModel::RegisterClass();
    AntiMagicTechModel::RegisterClass();
    ReflexesModel::RegisterClass();
    AmmoModel::RegisterClass();
    srEventModel::RegisterClass();
    VTVModel::RegisterClass();
    TestNode::RegisterClass();
    ProjectedParticleSystem::RegisterClass();
    CreateDSManager();
    return g_numGameUsers;
}

// INLINE: 0071c870 ??1DSManager@sr@@QAE@XZ
// INLINE: 0071c940 ??_GDSManager@sr@@QAEPAXI@Z
// INLINE: 007190b0 ??_GLevelLimits@sr@@QAEPAXI@Z
// INLINE: 007190e0 ??_GsrTitleStorage@sr@@QAEPAXI@Z

// The dedicated server is over, or the game.
// FUNCTION: 0071c970 ?DestroyDSManager@sr@@YAXXZ
void DestroyDSManager()
{
    g_dsManager->Shutdown();
    delete g_dsManager;
    g_dsManager = 0;
    ::g_dsManager = 0;
}

// Takes out all classes when the last one no longer needs them. Returns how many still do.
// FUNCTION: 0071c9b0 ?UnregisterGameClasses@sr@@YAHXZ
int UnregisterGameClasses()
{
    if (--g_numGameUsers == 0)
    {
        g_renderTargetManager->ReleaseTargets(0);
        TestNode::UnregisterClass();
        DestroyDSManager();
        ProjectedParticleSystem::UnregisterClass();
        VTVModel::UnregisterClass();
        srEventModel::UnregisterClass();
        AmmoModel::UnregisterClass();
        ReflexesModel::UnregisterClass();
        AntiMagicTechModel::UnregisterClass();
        HologramModel::UnregisterClass();
        ResurrectionModel::UnregisterClass();
        GustModel::UnregisterClass();
        GhostModel::UnregisterClass();
        StrangleModel::UnregisterClass();
        TreeOfLifeModel::UnregisterClass();
        HearingModel::UnregisterClass();
        VisionModel::UnregisterClass();
        ZoomModel::UnregisterClass();
        SmartlinkModel::UnregisterClass();
        GliderModel::UnregisterClass();
        GrappleModel::UnregisterClass();
        GeckoModel::UnregisterClass();
        TeleportModel::UnregisterClass();
        MinionModel::UnregisterClass();
        MagicModel::UnregisterClass();
        TechModel::UnregisterClass();
        EquipmentModel::UnregisterClass();
        srBipedElement::UnregisterClass();
        ForcePhenomenaModel::UnregisterClass();
        TransferPhenomenaModel::UnregisterClass();
        PhenomenaModel::UnregisterClass();
        ComponentModel::UnregisterClass();
        DeviceModel::UnregisterClass();
        ProjectileModel::UnregisterClass();
        WeaponModel::UnregisterClass();
        srBipedModel::UnregisterClass();
        BipedModel::UnregisterClass();
        ObjectModel::UnregisterClass();
        DebrisMeshModel::UnregisterClass();
        StaticMeshModel::UnregisterClass();
        SimpleMeshModel::UnregisterClass();
        srWorldModel::UnregisterClass();
        MaterialForce::UnregisterClass();
        ProjectedParticleSystemInstance::UnregisterClass();
        EmitterPlacement::UnregisterClass();
        srEmitter::UnregisterClass();
        SegmentEvent::UnregisterClass();
        Segment::UnregisterClass();
        ShellData::UnregisterClass();
        VTVControllerProfile::UnregisterClass();
        VTVControlsManager::UnregisterClass();
        VTVGlue::UnregisterClass();
        VTV::UnregisterClass();
        srEvent::UnregisterClass();
        srEventObject::UnregisterClass();
        ControllerProfile::UnregisterClass();
        BuyMenu::UnregisterClass();
        DialogSite::UnregisterClass();
        State_Minion::UnregisterClass();
        State_Hologram::UnregisterClass();
        State_Cover::UnregisterClass();
        State_Aim::UnregisterClass();
        State_Patrol::UnregisterClass();
        State_MoveTo::UnregisterClass();
        State_Melee::UnregisterClass();
        State_Look::UnregisterClass();
        Bot_AMGrenade::UnregisterClass();
        Bot_Grenade::UnregisterClass();
        Bot_Melee::UnregisterClass();
        Bot_Strangle::UnregisterClass();
        Bot_Tree::UnregisterClass();
        Bot_Heal::UnregisterClass();
        Bot_Search::UnregisterClass();
        Bot_Close::UnregisterClass();
        Bot_Guard::UnregisterClass();
        Bot_MoveToFire::UnregisterClass();
        Bot_MoveToUncover::UnregisterClass();
        Bot_TakeCover::UnregisterClass();
        Bot_Aim::UnregisterClass();
        Bot_Combat::UnregisterClass();
        Bot_Purchase::UnregisterClass();
        Bot_Flag::UnregisterClass();
        Bot_Weapon::UnregisterClass();
        Bot_Team::UnregisterClass();
        Bot_Ammo::UnregisterClass();
        Bot_Resurrection::UnregisterClass();
        Bot_Gust::UnregisterClass();
        Bot_Ghost::UnregisterClass();
        Bot_Glider::UnregisterClass();
        Bot_Minion::UnregisterClass();
        Bot_Hologram::UnregisterClass();
        Bot_SmartLink::UnregisterClass();
        Bot_Fire::UnregisterClass();
        State_Fire::UnregisterClass();
        State_AMGrenade::UnregisterClass();
        State_Grenade::UnregisterClass();
        State_Evade::UnregisterClass();
        State_Panic::UnregisterClass();
        State_Surprise::UnregisterClass();
        State_Berserk::UnregisterClass();
        State_Obey::UnregisterClass();
        Action_BindingMenu::UnregisterClass();
        Action_BuyMenu::UnregisterClass();
        Action_Training::UnregisterClass();
        Action_Threat::UnregisterClass();
        Action_Tech::UnregisterClass();
        Action_Player::UnregisterClass();
        Action_Magic::UnregisterClass();
        Action_HUD::UnregisterClass();
        Action_Vocalization::UnregisterClass();
        Action_File::UnregisterClass();
        Action_Effect::UnregisterClass();
        Action_Sound::UnregisterClass();
        Action_Multiplayer::UnregisterClass();
        Action_Device::UnregisterClass();
        Action_Control::UnregisterClass();
        Action_Animation::UnregisterClass();
        Action_Camera::UnregisterClass();
        Action_Cinema::UnregisterClass();
        Action_Light::UnregisterClass();
        Action_Obey::UnregisterClass();
        Action_Model::UnregisterClass();
        Action_Weapon::UnregisterClass();
        Action_Recording::UnregisterClass();
        DieObeyCommand::UnregisterClass();
        TechObeyCommand::UnregisterClass();
        MagicObeyCommand::UnregisterClass();
        EffectObeyCommand::UnregisterClass();
        AnimObeyCommand::UnregisterClass();
        GuardObeyCommand::UnregisterClass();
        MoveToObeyCommand::UnregisterClass();
        FireObeyCommand::UnregisterClass();
        ThreatObeyCommand::UnregisterClass();
        ActivityObeyCommand::UnregisterClass();
        PauseObeyCommand::UnregisterClass();
        ObeyCommandList::UnregisterClass();
        ObeyCommand::UnregisterClass();
        State_Guard::UnregisterClass();
        State_Calm::UnregisterClass();
        State_Combat::UnregisterClass();
        State_MoveToUncover::UnregisterClass();
        State_MoveToFire::UnregisterClass();
        State_Investigate::UnregisterClass();
        State_Strangle::UnregisterClass();
        State_Tree::UnregisterClass();
        State_Search::UnregisterClass();
        State_Close::UnregisterClass();
        State_Charge::UnregisterClass();
        State_TakeCover::UnregisterClass();
        State_Pursuit::UnregisterClass();
        State_Wander::UnregisterClass();
        BipedRecord::UnregisterClass();
        srEncounter::UnregisterClass();
        srPlatoon::UnregisterClass();
        srSquad::UnregisterClass();
        teams_defend::UnregisterClass();
        teams_drawOut::UnregisterClass();
        teams_cowboy::UnregisterClass();
        teams_flag::UnregisterClass();
        teams_State::UnregisterClass();
        teamp_search::UnregisterClass();
        teamp_feint::UnregisterClass();
        teamp_defend::UnregisterClass();
        teamp_capture::UnregisterClass();
        teamp_regroup::UnregisterClass();
        teamp_flag::UnregisterClass();
        teamp_cowboy::UnregisterClass();
        teamp_State::UnregisterClass();
        teame_ctfDefend::UnregisterClass();
        teame_ctfAttack::UnregisterClass();
        teame_State::UnregisterClass();
        teamMapData::UnregisterClass();
        interestAreaList::UnregisterClass();
        interestingAreaOfOp::UnregisterClass();
        UnregisterNetUpdates();
        NetUpdate::ShutdownShared();
        Ammo::UnregisterClass();
        Reflexes::UnregisterClass();
        AntiMagicTech::UnregisterClass();
        Hologram::UnregisterClass();
        Resurrection::UnregisterClass();
        Gust::UnregisterClass();
        Ghost::UnregisterClass();
        Strangle::UnregisterClass();
        TreeOfLife::UnregisterClass();
        Hearing::UnregisterClass();
        Vision::UnregisterClass();
        Zoom::UnregisterClass();
        SmartlinkPrimitive::UnregisterClass();
        SmartlinkElement::UnregisterClass();
        Smartlink::UnregisterClass();
        Glider::UnregisterClass();
        Grapple::UnregisterClass();
        Gecko::UnregisterClass();
        Teleport::UnregisterClass();
        Minion::UnregisterClass();
        Magic::UnregisterClass();
        Tech::UnregisterClass();
        Equipment::UnregisterClass();
        ForcePhenomena::UnregisterClass();
        TransferPhenomena::UnregisterClass();
        Phenomena::UnregisterClass();
        Component::UnregisterClass();
        srDecalManager::UnregisterClass();
        SegmentManager::UnregisterClass();
        SegmentSet::UnregisterClass();
        Weapon::UnregisterClass();
        Condition_BindingMenu::UnregisterClass();
        Condition_BuyMenu::UnregisterClass();
        Condition_Sound::UnregisterClass();
        Condition_GameType::UnregisterClass();
        Condition_Device::UnregisterClass();
        Condition_Effect::UnregisterClass();
        Condition_Player::UnregisterClass();
        Condition_Weapon::UnregisterClass();
        Condition_Equipment::UnregisterClass();
        Condition_Control::UnregisterClass();
        srCinemaAI::UnregisterClass();
        srMissionAI::UnregisterClass();
        srMissCineCoreAI::UnregisterClass();
        srPlayerAI::UnregisterClass();
        srAI::UnregisterClass();
        AIControlsManager::UnregisterClass();
        LoadOutPref::UnregisterClass();
        Dialogue::UnregisterClass();
        ReplyControl::UnregisterClass();
        ReplyControlEntry::UnregisterClass();
        DialogueControl::UnregisterClass();
        DialogueControlEntry::UnregisterClass();
        VocalizationTable::UnregisterClass();
        srCinema::UnregisterClass();
        CameraPath::UnregisterClass();
        srMissionDeathMatch::UnregisterClass();
        srMissionExtraction::UnregisterClass();
        srMissionCTF::UnregisterClass();
        srMission::UnregisterClass();
        srGameTypeSP::UnregisterClass();
        srGameTypeDeathMatch::UnregisterClass();
        srGameTypeExtraction::UnregisterClass();
        srGameTypeCTF::UnregisterClass();
        sitAware::UnregisterClass();
        srGameType::UnregisterClass();
        srGameTypeSPRaceData::UnregisterClass();
        srGameTypeRaceData::UnregisterClass();
        srGameTypeSound::UnregisterClass();
        srGameTypeMasterEntry::UnregisterClass();
        srConfig::UnregisterClass();
        BurnCamera::UnregisterClass();
        ShadowCamera::UnregisterClass();
        srMultipassCamera::UnregisterClass();
        HUDCamera::UnregisterClass();
        PostProcess::Destroy();
        srRenderTargetManager::Destroy();
        ReloadComboHolder::UnregisterClass();
        MeleeComboHolder::UnregisterClass();
        ComboSlot::UnregisterClass();
        WeaponAnimTransitionState::UnregisterClass();
        WeaponAnimStateEngine::UnregisterClass();
        srBipedAnimStateEngine::UnregisterClass();
        BipedAnimTransitionState::UnregisterClass();
        BipedAnimStateEngine::UnregisterClass();
        BipedFacialExpression::UnregisterClass();
        FacialExpression::UnregisterClass();
        ObjectAnimTransitionState::UnregisterClass();
        ObjectAnimStateEngine::UnregisterClass();
        PersonDescription::UnregisterClass();
        Achievements::UnregisterClass();
        BipedGlue::UnregisterClass();
        srBiped::UnregisterClass();
        Biped::UnregisterClass();
        MotionVariant::UnregisterClass();
        MotionVariantData::UnregisterClass();
        Device::UnregisterClass();
        Projectile::UnregisterClass();
        srAggregateDebrisPrimitive::UnregisterClass();
        srAggregateStaticPrimitive::UnregisterClass();
        srAggregatePrimitive::UnregisterClass();
        srAggregateShape::UnregisterClass();
        Object::UnregisterClass();
        DebrisMesh::UnregisterClass();
        StaticMesh::UnregisterClass();
        SimpleMesh::UnregisterClass();
        Damage::UnregisterClass();
        MaterialDamage::UnregisterClass();
        srSector::UnregisterClass();
        srPortal::UnregisterClass();
        srSectorMap::UnregisterClass();
        CameraManager::UnregisterClass();
        ControlsManager::UnregisterClass();
        srWorld::UnregisterClass();
        MoviePlayer::Destroy();
        HardcodedProfileList::UnregisterClass();
        PlayerProfile::UnregisterClass();
        botPlayer::UnregisterClass();
        humanPlayer::UnregisterClass();
        srPlayer::UnregisterClass();
        LightingEnv::UnregisterClass();
        srLightManager::DestroyInstance();
        srLight::UnregisterClass();
        ObjectManager::UnregisterClass();
        srResourceManager::UnregisterClass();
        Difficulty::UnregisterClass();
        srApplication::UnregisterClass();
        HUDNavPoint::UnregisterClass();
        HUDSinglePlayer::UnregisterClass();
        HUDGameType::UnregisterClass();
        HUDElemental::UnregisterClass();
        HUDResurrection::UnregisterClass();
        HUDTextContainer::UnregisterClass();
        HUDCinema::UnregisterClass();
        HUDHologram::UnregisterClass();
        HUDVision::UnregisterClass();
        HUDHit::UnregisterClass();
        HUDReticle::UnregisterClass();
        HUDBinding::UnregisterClass();
        HUDControl::UnregisterClass();
        HUDWeapon::UnregisterClass();
        HUDSitAware::UnregisterClass();
        HUDPause::UnregisterClass();
        HUDBuy::UnregisterClass();
        HUDEssence::UnregisterClass();
        HUDHealth::UnregisterClass();
        HUDElementList::UnregisterClass();
        HUDWindowList::UnregisterClass();
        HUDWindow::UnregisterClass();
        HUDElement::UnregisterClass();
        HUDBitmap::UnregisterClass();
        HudRenderer::Destroy();
        srVoiceManager::UnregisterClass();
        XUIHudManager::UnregisterClass();
        XUIResource::UnregisterClass();
        delete g_levelLimits;
        delete g_randomSource;
        delete g_titleStorage;
        DestroyMenus();
    }
    return g_numGameUsers;
}
}
