// rea decompile_all
// name: FUN_004be210
// address: 0x4be210
// body: available
// range: 0x4be210-0x4be46c inclusive
// range: 0x4beb6d-0x4bebe0 inclusive
// range: 0x4bebe7-0x4bef20 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x004be407) */
/* WARNING: Removing unreachable block (ram,0x004be411) */

void FUN_004be210(undefined4 param_1)

{
  int ******ppppppiVar1;
  Data *pDVar2;
  Data *pDVar3;
  wchar_t wVar4;
  uint uVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  QString *this;
  Data *pDVar11;
  DWORD DVar12;
  int *piVar13;
  TypeDescriptor *pTVar14;
  void **ppvVar15;
  void **ppvVar16;
  wchar_t *pwVar17;
  wchar_t *pwVar18;
  undefined1 auStack_2d8 [44];
  undefined *puStack_2ac;
  undefined *puStack_2a8;
  Data *pDStack_2a4;
  void **ppvStack_2a0;
  TypeDescriptor *pTStack_29c;
  TypeDescriptor *pTStack_298;
  char acStack_284 [48];
  QString aQStack_254 [24];
  char acStack_23c [48];
  QString aQStack_20c [48];
  char acStack_1dc [8];
  char acStack_1d4 [24];
  QString aQStack_1bc [4];
  undefined4 uStack_1b8;
  wchar_t *local_1b4;
  undefined4 uStack_1b0;
  uint local_1a8;
  undefined4 local_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 local_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined8 local_184;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  int ****ppppiStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  int ****ppppiStack_15c;
  undefined4 uStack_158;
  int *****pppppiStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  uint uStack_13c;
  undefined4 uStack_138;
  undefined1 local_134 [24];
  Data **local_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  int ******local_10c;
  undefined4 local_108;
  TypeDescriptor *local_104;
  undefined4 local_100;
  int *****local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  uint local_f0;
  undefined **local_ec;
  int ******ppppppiStack_e8;
  undefined4 uStack_e4;
  int *****pppppiStack_e0;
  undefined4 local_dc;
  int *****local_d8;
  int ******local_d4;
  Data *local_d0;
  Data *local_cc;
  Data *local_c8;
  TypeDescriptor aTStack_c4 [2];
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 *puStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  uint *puStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  wchar_t *pwStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005a9caf;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_1a8 = 0;
  local_1b4 = (wchar_t *)0x0;
  local_8 = 0;
  local_184 = 0;
  local_1a4 = 0;
  uStack_1a0 = 0;
  uStack_19c = 0;
  uStack_198 = 0;
  local_194 = 0;
  uStack_190 = 0;
  uStack_18c = 0;
  uStack_188 = 0;
  FUN_00531d70();
  local_8._0_1_ = 1;
  pTStack_298 = (void *)0x4be28d;
  pTStack_298 = (TypeDescriptor *)QByteArray::data((QByteArray *)&param_1);
  pTStack_29c = (TypeDescriptor *)0x134c;
  ppvStack_2a0 = (void **)0x4be29e;
  iVar8 = FUN_00531ed0();
  if (iVar8 == 0) goto LAB_004bee4f;
  local_dc = 0;
  ppppppiStack_e8 = (int ******)0x0;
  uStack_e4 = 0;
  pppppiStack_e0 = (int *****)0x0;
  local_ec = FamRT::TSmallList0<FamRT::TSmartPtr<rvpn::chat::CAbstractEvent>_>::vftable;
  FUN_0052db90();
  pppppiStack_e0 = (int *****)0x0;
  local_ec = FamRT::TSmallListEx1<FamRT::TSmartPtr<rvpn::chat::CAbstractEvent>_>::vftable;
  local_dc = 0;
  local_8._0_1_ = 2;
  pTStack_298 = (TypeDescriptor *)0x4be2f7;
  cVar6 = FUN_0058a690();
  if (cVar6 != '\0') {
    if (((byte)DAT_0112dc40 & 1) != 0) {
      local_d8 = pppppiStack_e0;
      local_d4 = (int ******)FUN_0058a600();
      local_10c = (int ******)&local_d4;
      local_fc = (int *****)&local_d8;
      pTStack_298 = (void *)0x3;
      pTStack_29c = (TypeDescriptor *)0x0;
      ppvStack_2a0 = (void **)&DAT_005e58d8;
      pDStack_2a4 = (Data *)&DAT_01112030;
      local_108 = 0;
      local_104 = (TypeDescriptor *)0x4;
      local_100 = 0;
      local_f8 = 0;
      local_f4 = 4;
      local_f0 = 0;
      puStack_2a8 = (undefined *)0x4be382;
      FUN_0043ae20();
    }
    pTStack_298 = (TypeDescriptor *)0x4be391;
    FUN_00575750();
    local_c8 = (Data *)shared_null_exref;
    local_d0 = (Data *)0x0;
    local_8 = CONCAT31(local_8._1_3_,4);
    local_d4 = ppppppiStack_e8;
    if (((ppppppiStack_e8 != (int ******)0x0) && ((int *******)ppppppiStack_e8 != &ppppppiStack_e8))
       && (ppppppiStack_e8 != (int ******)0xfffffff8)) {
      local_d0 = (Data *)0x0;
      LOCK();
      pDVar3 = (Data *)ppppppiStack_e8[2];
      if (pDVar3 == (Data *)0x0) {
        ppppppiStack_e8[2] = (int *****)0x0;
      }
      else {
        local_d0 = pDVar3;
      }
      UNLOCK();
      if (local_d0 != (Data *)0x0) {
        LOCK();
        *(int *)(local_d0 + 4) = *(int *)(local_d0 + 4) + 1;
        UNLOCK();
      }
      LOCK();
      UNLOCK();
      local_d8 = (int *****)0x0;
      while( true ) {
        ppppppiVar1 = local_d4;
        uVar5 = local_1a8;
        LOCK();
        if (local_d0 == (Data *)0x0) {
          local_d0 = (Data *)0x0;
        }
        UNLOCK();
        if (local_d0 == (Data *)0x0) break;
        LOCK();
        if (local_d0 == (Data *)0x0) {
          local_d0 = (Data *)0x0;
        }
        UNLOCK();
        uVar9 = FUN_00588e40();
        switch(uVar9) {
        case 0:
          LOCK();
          if (local_d0 == (Data *)0x0) {
            local_d0 = (Data *)0x0;
          }
          UNLOCK();
          pTStack_298 = &rvpn::chat::CNewPrivateChatEvent::RTTI_Type_Descriptor;
          pTStack_29c = &rvpn::chat::CAbstractEvent::RTTI_Type_Descriptor;
          ppvStack_2a0 = (void **)0x0;
          puStack_2a8 = &UNK_004bea38;
          pDStack_2a4 = local_d0;
          iVar8 = __RTDynamicCast();
          if (iVar8 == 0) goto code_r0x004bee97;
          if (((byte)DAT_0112dc40 & 1) != 0) {
            pTStack_298 = (TypeDescriptor *)&UNK_004bea60;
            puVar10 = (undefined4 *)FUN_005896c0();
            ppppiStack_15c = (int ****)*puVar10;
            uStack_158 = puVar10[1];
            pTStack_298 = (TypeDescriptor *)&UNK_004bea80;
            puVar10 = (undefined4 *)FUN_005895b0();
            pppppiStack_154 = (int *****)*puVar10;
            uStack_150 = puVar10[1];
            local_cc = (Data *)FUN_0058a600();
            local_11c = &local_cc;
            local_10c = &pppppiStack_154;
            local_fc = &ppppiStack_15c;
            pTStack_298 = (TypeDescriptor *)0x4;
            pTStack_29c = (TypeDescriptor *)0x0;
            ppvStack_2a0 = (void **)&UNK_005e58b8;
            pDStack_2a4 = (Data *)&DAT_01112030;
            uStack_118 = 0;
            uStack_114 = 4;
            uStack_110 = 0;
            local_108 = 0;
            local_104 = (TypeDescriptor *)0x8;
            local_100 = 0;
            local_f8 = 0;
            local_f4 = 8;
            local_f0 = 0;
            puStack_2a8 = &UNK_004beb3a;
            FUN_0043ae20();
          }
          break;
        case 1:
          LOCK();
          if (local_d0 == (Data *)0x0) {
            local_d0 = (Data *)0x0;
          }
          UNLOCK();
          pTStack_298 = &rvpn::chat::CNewMessageEvent::RTTI_Type_Descriptor;
          pTStack_29c = &rvpn::chat::CAbstractEvent::RTTI_Type_Descriptor;
          ppvStack_2a0 = (void **)0x0;
          puStack_2a8 = &UNK_004be6a7;
          pDStack_2a4 = local_d0;
          local_d4 = (int ******)__RTDynamicCast();
          if (local_d4 == (int ******)0x0) goto code_r0x004bee97;
          if (((byte)DAT_0112dc40 & 1) != 0) {
            pTStack_298 = (TypeDescriptor *)&UNK_004be6d0;
            FUN_005891d0();
            pTStack_298 = (TypeDescriptor *)&UNK_004be6e1;
            this = (QString *)FUN_00572b30();
            local_8 = 6;
            local_1b4 = (wchar_t *)(uVar5 | 3);
            pTStack_298 = (TypeDescriptor *)&UNK_004be700;
            local_1b4 = (wchar_t *)QString::toStdWString(this);
            pTStack_298 = (TypeDescriptor *)acStack_284;
            pTStack_29c = (TypeDescriptor *)&UNK_004be718;
            uStack_1b8 = FUN_005891d0();
            pTStack_298 = (TypeDescriptor *)acStack_23c;
            pTStack_29c = (TypeDescriptor *)&UNK_004be730;
            uStack_1b0 = FUN_005891d0();
            local_1a8 = uVar5 | 0x1f;
            pwVar18 = local_1b4;
            if (7 < *(uint *)(local_1b4 + 10)) {
              pwVar18 = *(wchar_t **)local_1b4;
            }
            pTStack_298 = (TypeDescriptor *)&UNK_004be758;
            uStack_13c = FUN_00572e80();
            uStack_13c = uStack_13c & 0xff;
            pTStack_298 = (TypeDescriptor *)acStack_1d4;
            pTStack_29c = (TypeDescriptor *)&UNK_004be773;
            puVar10 = (undefined4 *)FUN_00571f20();
            uStack_14c = *puVar10;
            uStack_148 = puVar10[1];
            pTStack_298 = (TypeDescriptor *)acStack_1dc;
            pTStack_29c = (TypeDescriptor *)&UNK_004be799;
            puVar10 = (undefined4 *)FUN_005891b0();
            uStack_17c = *puVar10;
            uStack_178 = puVar10[1];
            pTStack_298 = (TypeDescriptor *)&UNK_004be7b5;
            uStack_138 = FUN_0058a600();
            puStack_b4 = &uStack_138;
            puStack_a4 = &uStack_17c;
            puStack_94 = &uStack_14c;
            puStack_84 = &uStack_13c;
            uStack_b0 = 0;
            uStack_ac = 4;
            uStack_a8 = 0;
            uStack_a0 = 0;
            uStack_9c = 8;
            uStack_98 = 0;
            uStack_90 = 0;
            uStack_8c = 8;
            uStack_88 = 0;
            uStack_80 = 0;
            uStack_7c = 4;
            uStack_78 = 0;
            if (pwVar18 == (wchar_t *)0x0) {
              iStack_6c = 10;
            }
            else {
              pwVar17 = pwVar18;
              do {
                wVar4 = *pwVar17;
                pwVar17 = pwVar17 + 1;
              } while (wVar4 != L'\0');
              iStack_6c = ((int)pwVar17 - (int)(pwVar18 + 1) >> 1) * 2 + 2;
            }
            uStack_70 = 0;
            pwStack_74 = L"NULL";
            if (pwVar18 != (wchar_t *)0x0) {
              pwStack_74 = pwVar18;
            }
            uStack_68 = 0;
            pTStack_298 = aTStack_c4;
            pTStack_29c = (TypeDescriptor *)0x6;
            ppvStack_2a0 = (void **)0x0;
            pDStack_2a4 = (Data *)&UNK_005e58a8;
            puStack_2a8 = &DAT_01112030;
            puStack_2ac = &UNK_004be8b5;
            FUN_0043ae20();
          }
          if ((local_1a8 & 0x10) != 0) {
            local_1a8 = local_1a8 & 0xffffffef;
            QString::~QString(aQStack_20c);
            FUN_0052dd10();
          }
          if ((local_1a8 & 8) != 0) {
            local_1a8 = local_1a8 & 0xfffffff7;
            QString::~QString(aQStack_254);
            FUN_0052dd10();
          }
          if ((local_1a8 & 4) != 0) {
            local_1a8 = local_1a8 & 0xfffffffb;
            if (7 < local_f0) {
              pTVar14 = local_104;
              if ((0xfff < local_f0 * 2 + 2) &&
                 (pTVar14 = local_104[-1].spare,
                 (undefined *)0x1f < (undefined *)((int)local_104 + (-4 - (int)pTVar14)))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              pTStack_29c = (TypeDescriptor *)&UNK_004be959;
              pTStack_298 = pTVar14;
              FUN_005951ba();
            }
            local_f4 = 0;
            local_f0 = 7;
            local_104 = (TypeDescriptor *)((uint)local_104 & 0xffff0000);
          }
          if ((local_1a8 & 2) != 0) {
            local_1a8 = local_1a8 & 0xfffffffd;
            QString::~QString(aQStack_1bc);
          }
          local_8 = 4;
          if ((local_1a8 & 1) != 0) {
            local_1a8 = local_1a8 & 0xfffffffe;
            QString::~QString((QString *)&uStack_2c);
            FUN_0052dd10();
          }
          pTStack_298 = (TypeDescriptor *)&UNK_004be9d2;
          FUN_005891d0();
          local_8._0_1_ = 7;
          pTStack_298 = (TypeDescriptor *)&UNK_004be9e2;
          FUN_004bbe20();
          local_8 = CONCAT31(local_8._1_3_,4);
          QString::~QString((QString *)&uStack_2c);
          FUN_0052dd10();
          FUN_005891d0(auStack_2d8);
          FUN_004bde30();
          break;
        case 2:
          LOCK();
          if (local_d0 == (Data *)0x0) {
            local_d0 = (Data *)0x0;
          }
          UNLOCK();
          pTStack_298 = &rvpn::chat::CMessageStatusEvent::RTTI_Type_Descriptor;
          pTStack_29c = &rvpn::chat::CAbstractEvent::RTTI_Type_Descriptor;
          ppvStack_2a0 = (void **)0x0;
          puStack_2a8 = &UNK_004be550;
          pDStack_2a4 = local_d0;
          iVar8 = __RTDynamicCast();
          if (iVar8 == 0) goto code_r0x004bee97;
          if (((byte)DAT_0112dc40 & 1) != 0) {
            uStack_144 = FUN_00588f80();
            pTStack_298 = (TypeDescriptor *)&UNK_004be585;
            puVar10 = (undefined4 *)FUN_00588f00();
            uStack_164 = *puVar10;
            uStack_160 = puVar10[1];
            pTStack_298 = (TypeDescriptor *)&UNK_004be5a5;
            puVar10 = (undefined4 *)FUN_00588ee0();
            uStack_174 = *puVar10;
            uStack_170 = puVar10[1];
            uStack_140 = FUN_0058a600();
            puStack_54 = &uStack_140;
            puStack_44 = &uStack_174;
            puStack_34 = &uStack_164;
            puStack_24 = &uStack_144;
            pTStack_298 = (TypeDescriptor *)0x5;
            pTStack_29c = (TypeDescriptor *)0x0;
            ppvStack_2a0 = (void **)&UNK_005e5898;
            pDStack_2a4 = (Data *)&DAT_01112030;
            uStack_50 = 0;
            uStack_4c = 4;
            uStack_48 = 0;
            uStack_40 = 0;
            uStack_3c = 8;
            uStack_38 = 0;
            uStack_30 = 0;
            uStack_2c = 8;
            uStack_28 = 0;
            uStack_20 = 0;
            uStack_1c = 4;
            uStack_18 = 0;
            puStack_2a8 = &UNK_004be656;
            FUN_0043ae20();
          }
          FUN_00588f80();
          ppvStack_2a0 = &pTStack_29c;
          pDStack_2a4 = (Data *)&UNK_004be669;
          FUN_00588f00();
          puStack_2a8 = (undefined *)&pDStack_2a4;
          puStack_2ac = &UNK_004be675;
          FUN_00588ee0();
          puStack_2a8 = &UNK_004be680;
          FUN_0051af90();
          break;
        case 3:
          LOCK();
          if (local_d0 == (Data *)0x0) {
            local_d0 = (Data *)0x0;
          }
          UNLOCK();
          pTStack_298 = &rvpn::chat::CUserTypingEvent::RTTI_Type_Descriptor;
          pTStack_29c = &rvpn::chat::CAbstractEvent::RTTI_Type_Descriptor;
          ppvStack_2a0 = (void **)0x0;
          puStack_2a8 = &UNK_004beb5e;
          pDStack_2a4 = local_d0;
          __RTDynamicCast();
          pTStack_298 = (TypeDescriptor *)0x4beb6d;
          FUN_004bdf70();
          break;
        case 4:
          if (((byte)DAT_0112dc40 & 1) != 0) {
            LOCK();
            if (local_d0 == (Data *)0x0) {
              local_d0 = (Data *)0x0;
            }
            UNLOCK();
            pTStack_298 = (TypeDescriptor *)&UNK_004be499;
            puVar10 = (undefined4 *)(**(code **)(*(int *)(local_d0 + 8) + 0xc))();
            ppppiStack_16c = (int ****)*puVar10;
            uStack_168 = puVar10[1];
            local_d8 = (int *****)FUN_0058a600();
            local_10c = &local_d8;
            local_fc = &ppppiStack_16c;
            pTStack_298 = (TypeDescriptor *)0x3;
            pTStack_29c = (TypeDescriptor *)0x0;
            ppvStack_2a0 = (void **)&UNK_005e58c8;
            pDStack_2a4 = (Data *)&DAT_01112030;
            local_108 = 0;
            local_104 = (TypeDescriptor *)0x4;
            local_100 = 0;
            local_f8 = 0;
            local_f4 = 8;
            local_f0 = 0;
            puStack_2a8 = &UNK_004be529;
            FUN_0043ae20();
          }
        }
        pDVar3 = local_d0;
        if (((ppppppiVar1 == (int ******)0x0) ||
            (local_d4 = (int ******)*ppppppiVar1, local_d4 == (int ******)0x0)) ||
           (((int *******)local_d4 == &ppppppiStack_e8 ||
            (ppppppiVar1 = local_d4 + 2, ppppppiVar1 == (int ******)0x0)))) break;
        pDVar11 = (Data *)0x0;
        LOCK();
        if ((Data *)*ppppppiVar1 == (Data *)0x0) {
          *ppppppiVar1 = (int *****)0x0;
        }
        else {
          pDVar11 = (Data *)*ppppppiVar1;
        }
        UNLOCK();
        if (pDVar11 != (Data *)0x0) {
          LOCK();
          *(int *)(pDVar11 + 4) = *(int *)(pDVar11 + 4) + 1;
          UNLOCK();
        }
        LOCK();
        UNLOCK();
        if (local_d0 != (Data *)0x0) {
          LOCK();
          local_d0 = local_d0 + 4;
          iVar8 = *(int *)local_d0;
          *(int *)local_d0 = *(int *)local_d0 + -1;
          UNLOCK();
          if (iVar8 + -1 < 0) {
            local_d0 = pDVar11;
            DVar12 = GetLastError();
            pTStack_298 = (void *)0x4bebc9;
            (*(code *)**(undefined4 **)pDVar3)();
            pTStack_298 = (TypeDescriptor *)0x4bebd0;
            SetLastError(DVar12);
            pDVar11 = local_d0;
          }
        }
        local_d0 = pDVar11;
      }
    }
    bVar7 = QListData::isEmpty((QListData *)&local_c8);
    if (!bVar7) {
      pTStack_298 = (void *)0x4bec06;
      piVar13 = (int *)FUN_00433ea0();
      if ((*piVar13 != 1) && (*piVar13 != 0)) {
        pTStack_298 = (void *)0x4bec28;
        FUN_0044ce10();
      }
      pTVar14 = (TypeDescriptor *)QListData::end((QListData *)&local_c8);
      pTStack_298 = (void *)0x4bec41;
      piVar13 = (int *)FUN_00433ea0();
      if ((*piVar13 != 1) && (*piVar13 != 0)) {
        pTStack_298 = (void *)0x4bec63;
        FUN_0044ce10();
      }
      ppvStack_2a0 = QListData::begin((QListData *)&local_c8);
      local_cc = (Data *)((uint)local_cc & 0xffffff00);
      pTStack_298 = (TypeDescriptor *)((int)pTVar14 - (int)ppvStack_2a0 >> 2);
      pDStack_2a4 = (Data *)0x4bec93;
      pTStack_29c = pTVar14;
      FUN_004b79e0();
      pDStack_2a4 = local_c8;
      puStack_2a8 = (undefined *)0x4bec9e;
      piVar13 = (int *)FUN_00433ea0();
      if ((*piVar13 != 1) && (*piVar13 != 0)) {
        pTStack_298 = (void *)0x4becc0;
        FUN_0044ce10();
      }
      ppvVar15 = QListData::begin((QListData *)&local_c8);
      pTStack_298 = (TypeDescriptor *)0x4becd9;
      piVar13 = (int *)FUN_00433ea0();
      if ((*piVar13 != 1) && (*piVar13 != 0)) {
        pTStack_298 = (TypeDescriptor *)0x4becfb;
        FUN_0044ce10();
      }
      ppvVar16 = QListData::end((QListData *)&local_c8);
      if (ppvVar15 != ppvVar16) {
LAB_004bed11:
        pTStack_298 = (TypeDescriptor *)0x4bed1e;
        FUN_005719a0();
        pTStack_29c = (TypeDescriptor *)&pTStack_298;
        local_8 = CONCAT31(local_8._1_3_,8);
        ppvStack_2a0 = (void **)0x4bed31;
        FUN_00571f00();
        pTStack_29c = (TypeDescriptor *)0x4bed3c;
        cVar6 = FUN_004ba890();
        if (cVar6 == '\0') goto LAB_004bed6f;
        cVar6 = FUN_00572f90();
        if (cVar6 != '\0') {
          FUN_005719a0(local_134);
          FUN_0051b1a0();
          goto LAB_004bed6f;
        }
        QString::~QString((QString *)&local_104);
        FUN_0052dd10();
code_r0x004bee97:
        pDVar3 = local_d0;
        LOCK();
        local_d0 = (Data *)0x0;
        UNLOCK();
        if (pDVar3 != (Data *)0x0) {
          LOCK();
          pDVar11 = pDVar3 + 4;
          iVar8 = *(int *)pDVar11;
          *(int *)pDVar11 = *(int *)pDVar11 + -1;
          UNLOCK();
          if (iVar8 + -1 < 0) {
            DVar12 = GetLastError();
            pTStack_298 = (void *)0x4beec2;
            (*(code *)**(undefined4 **)pDVar3)();
            pTStack_298 = (void *)0x4beec9;
            SetLastError(DVar12);
          }
        }
        local_8._0_1_ = 9;
        pTStack_298 = (TypeDescriptor *)0x4beedb;
        piVar13 = (int *)FUN_00433ea0();
        if (*piVar13 == 0) {
LAB_004bef0b:
          pTStack_298 = (TypeDescriptor *)0x4bef1c;
          FUN_0044ca50();
        }
        else if (*piVar13 != -1) {
          pTStack_298 = (TypeDescriptor *)0x4beef8;
          piVar13 = (int *)FUN_00433eb0();
          LOCK();
          iVar8 = *piVar13;
          *piVar13 = *piVar13 + -1;
          UNLOCK();
          if (iVar8 == 1) goto LAB_004bef0b;
        }
        goto LAB_004bee44;
      }
    }
LAB_004bed8d:
    pDVar3 = local_d0;
    LOCK();
    local_d0 = (Data *)0x0;
    UNLOCK();
    if (pDVar3 != (Data *)0x0) {
      LOCK();
      pDVar11 = pDVar3 + 4;
      iVar8 = *(int *)pDVar11;
      *(int *)pDVar11 = *(int *)pDVar11 + -1;
      UNLOCK();
      if (iVar8 + -1 < 0) {
        DVar12 = GetLastError();
        pTStack_298 = (void *)0x4bedb8;
        (*(code *)**(undefined4 **)pDVar3)();
        pTStack_298 = (void *)0x4bedbf;
        SetLastError(DVar12);
      }
    }
    local_8._0_1_ = 10;
    pTStack_298 = (TypeDescriptor *)0x4bedd1;
    piVar13 = (int *)FUN_00433ea0();
    if (*piVar13 == 0) {
LAB_004bedf9:
      pDVar3 = local_c8 + (*(int *)(local_c8 + 8) + 4) * 4;
      pDVar11 = local_c8 + (*(int *)(local_c8 + 0xc) + 4) * 4;
      local_cc = local_c8;
      while (pDVar11 != pDVar3) {
        pDVar2 = pDVar11 + -4;
        pDVar11 = pDVar11 + -4;
        if (*(undefined4 **)pDVar2 != (undefined4 *)0x0) {
          pTStack_298 = (void *)0x4bee30;
          (**(code **)**(undefined4 **)pDVar2)();
        }
      }
      pTStack_298 = (TypeDescriptor *)0x4bee41;
      QListData::dispose(local_cc);
    }
    else if (*piVar13 != -1) {
      pTStack_298 = (TypeDescriptor *)0x4bedea;
      piVar13 = (int *)FUN_00433eb0();
      LOCK();
      iVar8 = *piVar13;
      *piVar13 = *piVar13 + -1;
      UNLOCK();
      if (iVar8 == 1) goto LAB_004bedf9;
    }
  }
LAB_004bee44:
  FUN_004b9540();
LAB_004bee4f:
  FUN_00531de0();
  QByteArray::~QByteArray((QByteArray *)&param_1);
  ExceptionList = local_10;
  return;
LAB_004bed6f:
  QString::~QString((QString *)&local_104);
  FUN_0052dd10();
  ppvVar15 = ppvVar15 + 1;
  if (ppvVar15 == ppvVar16) goto LAB_004bed8d;
  goto LAB_004bed11;
}

