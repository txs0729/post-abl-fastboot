[PcdsFixedAtBuild.common]
  gArmTokenSpaceGuid.PcdSystemMemorySize|0x300000000        # 12GB baseline (RamPartitionDxe probes full RAM)

  # Redmi K70 (vermeer) 1440x3200 LTPO CMD-Mode OLED (Panel_M2_38_0c_0a_dsc_cmd)
  gAndromedaPkgTokenSpaceGuid.PcdMipiFrameBufferWidth|1440
  gAndromedaPkgTokenSpaceGuid.PcdMipiFrameBufferHeight|3200

  # SMBIOS Info (Redmi K70 / vermeer)
  gAndromedaPkgTokenSpaceGuid.PcdSmbiosSystemBrand|"Redmi"
  gAndromedaPkgTokenSpaceGuid.PcdSmbiosSystemRetailSku|"23113RKC6C"
  gAndromedaPkgTokenSpaceGuid.PcdSmbiosSystemRetailModel|"Redmi K70"
  gAndromedaPkgTokenSpaceGuid.PcdSmbiosSystemModel|"Redmi K70"
  gAndromedaPkgTokenSpaceGuid.PcdSmbiosBoardModel|"vermeer"

  gAndromedaPkgTokenSpaceGuid.PcdSmbiosProcessorModel|"Snapdragon (TM) 8 Gen 2"
  gAndromedaPkgTokenSpaceGuid.PcdSmbiosProcessorRetailModel|"SM8550"

  gAndromedaPkgTokenSpaceGuid.PcdABLProduct|"vermeer"
  gAndromedaPkgTokenSpaceGuid.PcdBootHwWdogGuard|FALSE
  gAndromedaPkgTokenSpaceGuid.PcdPablEarlyVerboseScreenLog|FALSE

  # Top safe-area inset for centered punch-hole camera cutout (1440x3200)
  gQcomTokenSpaceGuid.PcdPablTopSafeAreaPx|120

[PcdsDynamicDefault.common]
  gEfiMdeModulePkgTokenSpaceGuid.PcdVideoHorizontalResolution|1440
  gEfiMdeModulePkgTokenSpaceGuid.PcdVideoVerticalResolution|3200
  gEfiMdeModulePkgTokenSpaceGuid.PcdSetupVideoHorizontalResolution|1440
  gEfiMdeModulePkgTokenSpaceGuid.PcdSetupVideoVerticalResolution|3200
  gEfiMdeModulePkgTokenSpaceGuid.PcdSetupConOutColumn|180  # 1440 / 8
  gEfiMdeModulePkgTokenSpaceGuid.PcdSetupConOutRow|168     # 3200 / 19
  gEfiMdeModulePkgTokenSpaceGuid.PcdConOutColumn|180       # 1440 / 8
  gEfiMdeModulePkgTokenSpaceGuid.PcdConOutRow|168          # 3200 / 19
