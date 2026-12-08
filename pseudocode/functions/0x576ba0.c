// rea decompile_all
// name: FUN_00576ba0
// address: 0x576ba0
// body: available
// range: 0x576ba0-0x576e98 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00576ba0(int param_1,int param_2,int param_3,undefined1 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  undefined1 uVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  bool bVar12;
  undefined ***pppuVar13;
  undefined4 uStack_74;
  uint uStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  uint *puStack_60;
  int *local_5c;
  undefined *local_58;
  int local_30;
  uint local_2c [4];
  undefined **local_1c;
  QString local_18 [4];
  undefined **local_14;
  QString local_10 [4];
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_10 + 0xc);
  local_30 = CONCAT31(local_30._1_3_,param_4);
  if ((param_1 != 0) && (param_2 != 0)) {
    uVar1 = *(uint *)(param_1 + 0x20);
    uVar2 = *(undefined4 *)(param_1 + 0x24);
    uVar3 = *(undefined4 *)(param_1 + 0x28);
    uVar4 = *(undefined4 *)(param_1 + 0x2c);
    puVar9 = local_2c;
    puVar10 = &DAT_010b9828;
    uVar11 = 0xc;
    local_2c[0] = uVar1;
    local_2c[1] = uVar2;
    local_2c[2] = uVar3;
    local_2c[3] = uVar4;
    do {
      if (*puVar9 != *puVar10) {
        local_58 = (undefined *)0x0;
        local_5c = &local_c;
        local_c = 0;
        puStack_60 = local_2c;
        iStack_64 = 0x576c2f;
        cVar5 = FUN_00577ff0();
        if (cVar5 != '\0') {
          local_5c = *(int **)(param_1 + 0x18);
          local_58 = *(undefined **)(param_1 + 0x1c);
          LOCK();
          if (local_c == 0) {
            local_c = 0;
          }
          UNLOCK();
          puStack_60 = (uint *)0x576e31;
          puStack_60 = (uint *)FUN_0058f110();
          iStack_64 = 0x576e39;
          iStack_64 = FUN_0058f120();
          uStack_68 = 0x576e41;
          uStack_68 = FUN_0058f1f0();
          uStack_6c = 0x576e49;
          uStack_6c = FUN_0058f130();
          uStack_6c = uStack_6c & 0xff;
          uStack_70 = 0x576e54;
          uStack_70 = FUN_0058f0e0();
          uStack_70 = uStack_70 & 0xff;
          uStack_74 = 0x576e5f;
          FUN_005864b0();
          LOCK();
          if (local_c == 0) {
            local_c = 0;
          }
          UNLOCK();
          local_58 = (undefined *)0x1;
          local_5c = (int *)0x576e7c;
          FUN_00571090();
          local_58 = (undefined *)0x576e84;
          FUN_0044bcd0();
          return 1;
        }
        if (param_3 != -1) {
          local_2c[0] = 0;
          local_2c[1] = 0;
          local_2c[2] = 0;
          local_2c[3] = 0;
          local_58 = (undefined *)0x576c50;
          FUN_0052e7b0();
          local_58 = (undefined *)0x576c57;
          local_58 = (undefined *)FUN_0058f1f0();
          local_5c = (int *)0x576c60;
          iVar7 = FUN_0052eca0();
          if (iVar7 != 0) {
            local_58 = (undefined *)0x576c71;
            QString::QString(local_10);
            local_14 = rvpn::CDiscordLink::vftable;
            local_58 = (undefined *)0x576c7f;
            local_58 = (undefined *)FUN_0058f120();
            local_5c = (int *)0x576c88;
            cVar5 = FUN_0052df00();
            if (cVar5 != '\0') {
              local_58 = (undefined *)0x576c99;
              QString::QString(local_18);
              local_1c = rvpn::CCommunityLink::vftable;
              local_58 = (undefined *)0x576ca7;
              local_58 = (undefined *)FUN_0058f110();
              local_5c = (int *)0x576cb0;
              cVar5 = FUN_0052df00();
              if (cVar5 != '\0') {
                local_58 = &DAT_010bba89;
                local_5c = (int *)0x7b0;
                puStack_60 = (uint *)0x576cc7;
                iVar7 = FUN_00595419();
                if (iVar7 == 0) {
                  local_58 = (undefined *)0x0;
                }
                else {
                  local_58 = (undefined *)param_2;
                  local_5c = (int *)0x1;
                  puStack_60 = (uint *)0x1;
                  iStack_64 = local_30;
                  uStack_6c = 0;
                  uStack_68 = 0;
                  FUN_0058f0f0(&uStack_74);
                  puVar9 = local_2c + 4;
                  pppuVar13 = &local_14;
                  uVar11 = FUN_0058f150(param_3,pppuVar13,puVar9);
                  uVar11 = uVar11 & 0xff;
                  uVar8 = FUN_0058f130(uVar11);
                  uVar8 = uVar8 & 0xff;
                  uVar6 = FUN_0058f0e0(uVar8);
                  local_58 = (undefined *)
                             FUN_00582c00(uVar1,uVar2,uVar3,uVar4,local_2c,uVar6,uVar8,uVar11,
                                          param_3,pppuVar13,puVar9);
                }
                local_5c = (int *)0x576d47;
                FUN_0057ae40();
                LOCK();
                if (local_c == 0) {
                  local_c = 0;
                }
                UNLOCK();
                if (local_c != 0) {
                  local_5c = *(int **)(param_1 + 0x18);
                  local_58 = *(undefined **)(param_1 + 0x1c);
                  LOCK();
                  if (local_c == 0) {
                    local_c = 0;
                  }
                  UNLOCK();
                  if (local_c == 0) {
                    iStack_64 = 0;
                  }
                  else {
                    iStack_64 = local_c + -8;
                  }
                  puStack_60 = (uint *)0xc;
                  uStack_68 = 0x576d86;
                  cVar5 = FUN_005750f0();
                  if (cVar5 != '\0') {
                    local_1c = FamRT::CUniversalString::vftable;
                    local_58 = (undefined *)0x576d9a;
                    QString::~QString(local_18);
                    local_14 = FamRT::CUniversalString::vftable;
                    local_58 = (undefined *)0x576daa;
                    QString::~QString(local_10);
                    local_58 = (undefined *)0x576db2;
                    FUN_0052e7d0();
                    local_58 = (undefined *)0x576dba;
                    FUN_0044bcd0();
                    return 1;
                  }
                }
              }
              local_1c = FamRT::CUniversalString::vftable;
              local_58 = (undefined *)0x576ddf;
              QString::~QString(local_18);
            }
            local_14 = FamRT::CUniversalString::vftable;
            local_58 = (undefined *)0x576def;
            QString::~QString(local_10);
          }
          local_58 = (undefined *)0x576df7;
          FUN_0052e7d0();
        }
        local_58 = (undefined *)0x576dff;
        FUN_0044bcd0();
        return 0;
      }
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
      bVar12 = 3 < uVar11;
      uVar11 = uVar11 - 4;
    } while (bVar12);
  }
  return 0;
}

