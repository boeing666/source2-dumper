#pragma once

class CDOTA_Modifier_AghsFort_TorrentEffectPotion_Thinker : public CDOTA_Buff_Item /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 m_fProcChance; // offset 0x1B18, size 0x4, align 4
    int32 m_nRadius; // offset 0x1B1C, size 0x4, align 4
    int32 m_nMovespeedBonus; // offset 0x1B20, size 0x4, align 4
    float32 m_fStunDuration; // offset 0x1B24, size 0x4, align 4
    float32 m_fSlowDuration; // offset 0x1B28, size 0x4, align 4
    float32 m_fDelay; // offset 0x1B2C, size 0x4, align 4
    int32 m_nTorrentDamage; // offset 0x1B30, size 0x4, align 4
    char _pad_1B34[0x4]; // offset 0x1B34
};
