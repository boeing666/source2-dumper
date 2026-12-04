#pragma once

class CDOTA_Modifier_AghsFort_ShadowWaveEffectPotion : public CDOTA_Buff_Item /*0x0*/  // sizeof 0x1B58, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 m_iCurJumpCount; // offset 0x1B18, size 0x4, align 4
    VectorWS m_vCurTargetLoc; // offset 0x1B1C, size 0xC, align 4
    CUtlVector< CHandle< C_BaseEntity > > m_hHitEntities; // offset 0x1B28, size 0x18, align 8
    float32 m_fProcChance; // offset 0x1B40, size 0x4, align 4
    int32 m_nCastRange; // offset 0x1B44, size 0x4, align 4
    int32 m_nBounceRadius; // offset 0x1B48, size 0x4, align 4
    int32 m_nDamageRadius; // offset 0x1B4C, size 0x4, align 4
    int32 m_nDamage; // offset 0x1B50, size 0x4, align 4
    int32 m_nMaxTargets; // offset 0x1B54, size 0x4, align 4
};
