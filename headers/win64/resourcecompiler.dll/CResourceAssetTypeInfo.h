#pragma once

class CResourceAssetTypeInfo : public CSimpleAssetTypeInfo /*0x0*/  // sizeof 0x168, align 0x8 [vtable] (assetconfiglib) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x120]; // offset 0x0
    CUtlString m_CompilerIdentifier; // offset 0x120, size 0x8, align 8
    CUtlVector< CUtlString > m_CompileDependsOnResourceTypes; // offset 0x128, size 0x18, align 8
    CUtlVector< ResourceBlockTypeInfo_t > m_Blocks; // offset 0x140, size 0x18, align 8
    CUtlString m_RequiredSpecialDependency; // offset 0x158, size 0x8, align 8
    bool m_bPreventDirectCompile; // offset 0x160, size 0x1, align 1
    bool m_bCannotBeAMultiParentChildCompile; // offset 0x161, size 0x1, align 1
    bool m_bPrefersIconForThumbnail; // offset 0x162, size 0x1, align 1
    bool m_bAllowedToCompileInTestMode; // offset 0x163, size 0x1, align 1
    char _pad_0164[0x4]; // offset 0x164
};
