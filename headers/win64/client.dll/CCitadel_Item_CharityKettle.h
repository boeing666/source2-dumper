#pragma once

class CCitadel_Item_CharityKettle : public CCitadel_Item /*0x0*/  // sizeof 0x1908, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x16E8]; // offset 0x0
    int32 m_nSoulsSetAside; // offset 0x16E8, size 0x4, align 4
    CHandle< CCitadelPlayerController > m_hRecipient; // offset 0x16EC, size 0x4, align 4
    int32 m_nRecipientSoulsReceived; // offset 0x16F0, size 0x4, align 4
    char _pad_16F4[0x214]; // offset 0x16F4
};
