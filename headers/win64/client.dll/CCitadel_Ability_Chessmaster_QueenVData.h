#pragma once

class CCitadel_Ability_Chessmaster_QueenVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x15D0, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CEmbeddedSubclass< CCitadelModifier > m_LiftModifier; // offset 0x1098, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_SlowModifier; // offset 0x10A8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_TileModifier; // offset 0x10B8, size 0x10, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_AOEExplodeParticle; // offset 0x10C8, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_AreaWarningEffect; // offset 0x11A8, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_TileExplodeParticle; // offset 0x1288, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_TilePreviewParticle; // offset 0x1368, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_PostExplodeParticle; // offset 0x1448, size 0xE0, align 8
    CSoundEventName m_AOEExplodeSound; // offset 0x1528, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strAOEWarningSound; // offset 0x1538, size 0x10, align 8
    CSoundEventName m_strExpireSound; // offset 0x1548, size 0x10, align 8
    CSoundEventName m_QueenRecallSound; // offset 0x1558, size 0x10, align 8
    CSoundEventName m_QueenExpireSound; // offset 0x1568, size 0x10, align 8
    CSoundEventName m_strCheckmateSound; // offset 0x1578, size 0x10, align 8
    CSoundEventName m_strTileReleasedSound; // offset 0x1588, size 0x10, align 8
    CSoundEventName m_strSlamSound; // offset 0x1598, size 0x10, align 8
    bool m_bOrientToWorldForward; // offset 0x15A8, size 0x1, align 1 | MPropertyStartGroup
    bool m_bHaveLinesStun; // offset 0x15A9, size 0x1, align 1
    bool m_bOnlyStunOnce; // offset 0x15AA, size 0x1, align 1
    bool m_bOnlyStunThreat; // offset 0x15AB, size 0x1, align 1
    bool m_bDoLiftOnStun; // offset 0x15AC, size 0x1, align 1
    bool m_bDamageBeforeLift; // offset 0x15AD, size 0x1, align 1
    bool m_bHasLimitedMoves; // offset 0x15AE, size 0x1, align 1
    char _pad_15AF[0x1]; // offset 0x15AF
    float32 m_flInitialTileDelay; // offset 0x15B0, size 0x4, align 4
    float32 m_flTimeBetweenTiles; // offset 0x15B4, size 0x4, align 4
    float32 m_flTraceRadius; // offset 0x15B8, size 0x4, align 4
    float32 m_flDistanceAboveGround; // offset 0x15BC, size 0x4, align 4
    float32 m_flFloatDownRate; // offset 0x15C0, size 0x4, align 4
    float32 m_flClimbHeight; // offset 0x15C4, size 0x4, align 4
    float32 m_flStepDownHeight; // offset 0x15C8, size 0x4, align 4
    float32 m_flSinclairModelSwapHold; // offset 0x15CC, size 0x4, align 4
};
