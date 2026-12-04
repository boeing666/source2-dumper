#pragma once

class CDOTA_Modifier_Invoker_IceWall_VectorTarget_Thinker : public CDOTA_Buff /*0x0*/  // sizeof 0x1B98, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 slow; // offset 0x1B18, size 0x4, align 4
    float32 slow_duration; // offset 0x1B1C, size 0x4, align 4
    float32 root_duration; // offset 0x1B20, size 0x4, align 4
    float32 damage_per_second; // offset 0x1B24, size 0x4, align 4
    float32 root_damage; // offset 0x1B28, size 0x4, align 4
    float32 tick_interval; // offset 0x1B2C, size 0x4, align 4
    float32 wall_total_length; // offset 0x1B30, size 0x4, align 4
    float32 wall_width; // offset 0x1B34, size 0x4, align 4
    VectorWS m_vWallCenter; // offset 0x1B38, size 0xC, align 4
    Vector m_vWallDirection; // offset 0x1B44, size 0xC, align 4
    VectorWS m_vWallRight; // offset 0x1B50, size 0xC, align 4
    VectorWS m_vWallLeft; // offset 0x1B5C, size 0xC, align 4
    ParticleIndex_t m_nParticleIndexA; // offset 0x1B68, size 0x4, align 255
    ParticleIndex_t m_nParticleIndexB; // offset 0x1B6C, size 0x4, align 255
    bool m_bStartedExpanding; // offset 0x1B70, size 0x1, align 1
    char _pad_1B71[0x3]; // offset 0x1B71
    float32 glacier_formation_speed; // offset 0x1B74, size 0x4, align 4
    GameTime_t m_flFormationStartTime; // offset 0x1B78, size 0x4, align 255
    bool m_bGrantedGem; // offset 0x1B7C, size 0x1, align 1
    char _pad_1B7D[0x3]; // offset 0x1B7D
    CUtlVector< CHandle< C_BaseEntity > > m_vecEnemiesInWall; // offset 0x1B80, size 0x18, align 8
};
