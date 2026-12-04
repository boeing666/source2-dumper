#pragma once

class CDOTA_Modifier_Kez_ShodoSai_Parry : public CDOTA_Buff /*0x0*/  // sizeof 0x1B98, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 m_nPoseParameterWE; // offset 0x1B18, size 0x4, align 4
    int32 m_nPoseParameterNS; // offset 0x1B1C, size 0x4, align 4
    float32 m_flLastPoseX; // offset 0x1B20, size 0x4, align 4
    float32 m_flLastPoseY; // offset 0x1B24, size 0x4, align 4
    int32 m_nLastMaxDirection; // offset 0x1B28, size 0x4, align 4
    VectorWS m_vLastOrigin; // offset 0x1B2C, size 0xC, align 4
    GameTime_t m_flLastGameTime; // offset 0x1B38, size 0x4, align 255
    int32 speed_penalty; // offset 0x1B3C, size 0x4, align 4
    int32 forward_angle; // offset 0x1B40, size 0x4, align 4
    float32 vuln_duration; // offset 0x1B44, size 0x4, align 4
    float32 parry_window_duration; // offset 0x1B48, size 0x4, align 4
    float32 parry_stun_duration; // offset 0x1B4C, size 0x4, align 4
    bool parry_only_heroes; // offset 0x1B50, size 0x1, align 1
    bool parry_any_damage; // offset 0x1B51, size 0x1, align 1
    char _pad_1B52[0x6]; // offset 0x1B52
    CUtlVector< CHandle< C_BaseEntity > > m_vecParriedEnemies; // offset 0x1B58, size 0x18, align 8
    Vector m_vFacing; // offset 0x1B70, size 0xC, align 4
    float32 m_flFacingTarget; // offset 0x1B7C, size 0x4, align 4
    float32 m_flLastOverheadTime; // offset 0x1B80, size 0x4, align 4
    float32 m_flOldPitch; // offset 0x1B84, size 0x4, align 4
    ParticleIndex_t m_nFXIndex; // offset 0x1B88, size 0x4, align 255
    CHandle< C_BaseEntity > m_hVulnAttackTarget; // offset 0x1B8C, size 0x4, align 4
    bool m_bAttackingVuln; // offset 0x1B90, size 0x1, align 1
    char _pad_1B91[0x7]; // offset 0x1B91
};
