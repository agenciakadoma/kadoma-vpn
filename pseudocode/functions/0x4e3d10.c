// rea decompile_all
// name: FUN_004e3d10
// address: 0x4e3d10
// body: available
// range: 0x4e3d10-0x4e3e24 inclusive
// range: 0x4e4614-0x4e465c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_004e3d10(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  QListData *this;
  undefined4 *puVar4;
  undefined4 uStack_1a8;
  undefined *puStack_1a4;
  undefined *puStack_1a0;
  undefined1 *puStack_19c;
  undefined1 *puStack_198;
  undefined1 *puStack_194;
  undefined4 uStack_190;
  undefined1 local_11c [88];
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int local_9c;
  undefined1 *local_98 [5];
  undefined1 **ppuStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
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
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005aec4b;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_98[0] = param_2;
  if ((param_2 == (undefined1 *)0x0) || (param_3 == 0)) {
    uVar3 = 0;
  }
  else {
    FUN_00531d70();
    local_8 = 0;
    iVar2 = FUN_004d6630();
    if (iVar2 == 0) {
      FUN_00531de0();
      uVar3 = 0;
    }
    else {
      uStack_190 = (undefined *)0x4e3ddb;
      memset(local_11c,0,0x58);
      FUN_004dd5b0();
      local_8 = CONCAT31(local_8._1_3_,1);
      cVar1 = FUN_0058b010();
      if (cVar1 == '\0') {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_0058ae80();
        switch(uVar3) {
        case 0:
          if (((byte)DAT_0112dc40 & 1) != 0) {
            this = (QListData *)FUN_0058afa0();
            iVar2 = QListData::size(this);
            puVar4 = (undefined4 *)FUN_0058afd0();
            uStack_a4 = *puVar4;
            uStack_a0 = puVar4[1];
            puVar4 = (undefined4 *)FUN_0058aff0();
            uStack_c4 = *puVar4;
            uStack_c0 = puVar4[1];
            local_9c = iVar2;
            puVar4 = (undefined4 *)FUN_0058af80();
            uStack_bc = *puVar4;
            uStack_b8 = puVar4[1];
            FUN_004db040();
            puVar4 = (undefined4 *)FUN_0056a1c0();
            uStack_b4 = *puVar4;
            uStack_b0 = puVar4[1];
            puVar4 = (undefined4 *)FUN_0058ae60();
            uStack_80 = 0;
            uStack_7c = 4;
            uStack_78 = 0;
            uStack_ac = *puVar4;
            uStack_a8 = puVar4[1];
            local_98[0] = param_1;
            ppuStack_84 = local_98;
            puStack_74 = &uStack_ac;
            puStack_64 = &uStack_b4;
            puStack_54 = &uStack_bc;
            piStack_44 = &local_9c;
            puStack_34 = &uStack_c4;
            uStack_70 = 0;
            uStack_6c = 8;
            uStack_68 = 0;
            uStack_60 = 0;
            uStack_5c = 8;
            uStack_58 = 0;
            uStack_50 = 0;
            uStack_4c = 8;
            uStack_48 = 0;
            uStack_40 = 0;
            uStack_3c = 4;
            uStack_38 = 0;
            uStack_30 = 0;
            uStack_2c = 8;
            puStack_24 = &uStack_a4;
            uStack_28 = 0;
            uStack_190 = &DAT_005e7dd8;
            puStack_194 = &DAT_01112030;
            uStack_20 = 0;
            uStack_1c = 8;
            uStack_18 = 0;
            puStack_198 = &LAB_004e442a;
            FUN_0043ae20();
            FUN_0044bb70();
          }
          uStack_190 = (undefined *)0x4e444d;
          FUN_0058afd0();
          puStack_194 = (undefined1 *)&uStack_190;
          puStack_198 = (undefined1 *)0x4e445c;
          FUN_0058aff0();
          puStack_19c = (undefined1 *)&puStack_198;
          puStack_1a0 = (undefined *)0x4e446b;
          FUN_0058aed0();
          puStack_19c = (undefined1 *)0x4e4472;
          FUN_004db040();
          puStack_19c = (undefined1 *)0x4e4479;
          puVar4 = (undefined4 *)FUN_0056a1c0();
          puStack_1a0 = (undefined *)*puVar4;
          puStack_19c = (undefined1 *)puVar4[1];
          FUN_0058ae60(&uStack_1a8);
          FUN_0051e1a0();
          puStack_194 = (undefined1 *)&uStack_190;
          uStack_190 = DAT_0112dc7c;
          puStack_198 = (undefined1 *)0x4e44c4;
          FUN_0058afa0();
          puStack_19c = (undefined1 *)&puStack_198;
          puStack_1a0 = (undefined *)0x4e44d3;
          FUN_0058ae60();
          puStack_19c = (undefined1 *)0x4e44da;
          FUN_0051e390();
          break;
        case 1:
          if (((byte)DAT_0112dc40 & 1) != 0) {
            FUN_004db040();
            FUN_005699a0();
            uStack_190 = &DAT_005e7da8;
            puStack_194 = &DAT_01112030;
            puStack_198 = (undefined1 *)0x4e4022;
            FUN_004e9120();
          }
          FUN_004db040();
          FUN_005699a0();
          FUN_0051e200();
          break;
        case 2:
          if (((byte)DAT_0112dc40 & 1) != 0) {
            puVar4 = (undefined4 *)FUN_0058af80();
            local_98[0] = (undefined1 *)*puVar4;
            FUN_004db040();
            puVar4 = (undefined4 *)FUN_00569c00();
            uVar3 = *puVar4;
            FUN_004db040();
            puVar4 = (undefined4 *)FUN_005699a0();
            puStack_194 = (undefined1 *)puVar4[1];
            puStack_198 = (undefined1 *)*puVar4;
            puStack_19c = param_1;
            puStack_1a0 = &DAT_005e7dc8;
            puStack_1a4 = &DAT_01112030;
            uStack_1a8 = 0x4e4197;
            uStack_190 = (undefined *)uVar3;
            FUN_004e92c0();
          }
          uStack_190 = (undefined *)0x4e41b5;
          FUN_0058af80();
          FUN_004db040();
          FUN_00569c00();
          uStack_190 = (undefined *)0x4e41d1;
          FUN_004db040();
          uStack_190 = (undefined *)0x4e41d8;
          puVar4 = (undefined4 *)FUN_005699a0();
          puStack_194 = (undefined1 *)*puVar4;
          uStack_190 = (undefined *)puVar4[1];
          puStack_198 = (undefined1 *)0x4e41f0;
          FUN_0051e2f0();
          break;
        case 3:
          if (((byte)DAT_0112dc40 & 1) != 0) {
            FUN_004db040();
            puVar4 = (undefined4 *)FUN_00569c10();
            local_98[0] = (undefined1 *)*puVar4;
            FUN_004db040();
            puVar4 = (undefined4 *)FUN_005699a0();
            FUN_0058ae90();
            uStack_190 = (undefined *)puVar4[1];
            puStack_194 = (undefined1 *)*puVar4;
            puStack_198 = param_1;
            puStack_19c = &DAT_005e7d78;
            puStack_1a0 = &DAT_01112030;
            puStack_1a4 = (undefined *)0x4e3f58;
            FUN_004e9220();
          }
          break;
        case 4:
          if (((byte)DAT_0112dc40 & 1) != 0) {
            FUN_004db040();
            puVar4 = (undefined4 *)FUN_00569c10();
            local_98[0] = (undefined1 *)*puVar4;
            FUN_004db040();
            puVar4 = (undefined4 *)FUN_005699a0();
            FUN_0058ae90();
            uStack_190 = (undefined *)puVar4[1];
            puStack_194 = (undefined1 *)*puVar4;
            puStack_198 = param_1;
            puStack_19c = &DAT_005e7d68;
            puStack_1a0 = &DAT_01112030;
            puStack_1a4 = (undefined *)0x4e3e8f;
            FUN_004e9220();
          }
          uStack_190 = local_11c + -0x70;
          puStack_194 = (undefined *)0x4e3ead;
          FUN_0058ae90();
          puStack_198 = (undefined1 *)&puStack_194;
          puStack_19c = (undefined1 *)0x4e3eb8;
          FUN_004db040();
          puStack_19c = (undefined1 *)0x4e3ebf;
          FUN_00569c10();
          puStack_198 = (undefined1 *)0x4e3ec6;
          FUN_004db040();
          puStack_198 = (undefined1 *)0x4e3ecd;
          puVar4 = (undefined4 *)FUN_005699a0();
          puStack_19c = (undefined1 *)*puVar4;
          puStack_198 = (undefined1 *)puVar4[1];
          puStack_1a0 = (undefined *)0x4e3ee5;
          FUN_0051e2a0();
          break;
        case 5:
          if (((byte)DAT_0112dc40 & 1) != 0) {
            iVar2 = FUN_0058af80();
            local_98[0] = *(undefined1 **)(iVar2 + 4);
            FUN_004db040();
            puVar4 = (undefined4 *)FUN_0056a1c0();
            uVar3 = *puVar4;
            FUN_004db040();
            puVar4 = (undefined4 *)FUN_005699a0();
            puStack_194 = (undefined1 *)puVar4[1];
            puStack_198 = (undefined1 *)*puVar4;
            puStack_19c = param_1;
            puStack_1a0 = &DAT_005e7db8;
            puStack_1a4 = &DAT_01112030;
            uStack_1a8 = 0x4e40c6;
            uStack_190 = (undefined *)uVar3;
            FUN_004e92c0();
          }
          uStack_190 = (undefined *)0x4e40e4;
          FUN_0058af80();
          FUN_004db040();
          puVar4 = (undefined4 *)FUN_0056a1c0();
          uStack_190 = (undefined *)*puVar4;
          puStack_194 = (undefined1 *)0x4e410a;
          FUN_004db040();
          puStack_194 = (undefined1 *)0x4e4111;
          puVar4 = (undefined4 *)FUN_005699a0();
          puStack_198 = (undefined1 *)*puVar4;
          puStack_194 = (undefined1 *)puVar4[1];
          puStack_19c = (undefined1 *)0x4e4129;
          FUN_0051e5d0();
          break;
        case 6:
          if (((byte)DAT_0112dc40 & 1) != 0) {
            puVar4 = (undefined4 *)FUN_0058af80();
            local_98[0] = (undefined1 *)*puVar4;
            FUN_004db040();
            puVar4 = (undefined4 *)FUN_0056a1c0();
            uVar3 = *puVar4;
            FUN_004db040();
            puVar4 = (undefined4 *)FUN_005699a0();
            puStack_194 = (undefined1 *)puVar4[1];
            puStack_198 = (undefined1 *)*puVar4;
            puStack_19c = param_1;
            puStack_1a0 = &DAT_005e7df8;
            puStack_1a4 = &DAT_01112030;
            uStack_1a8 = 0x4e45b1;
            uStack_190 = (undefined *)uVar3;
            FUN_004e92c0();
          }
          uStack_190 = (undefined *)0x4e45cf;
          FUN_0058af80();
          FUN_004db040();
          puVar4 = (undefined4 *)FUN_0056a1c0();
          uStack_190 = (undefined *)*puVar4;
          puStack_194 = (undefined1 *)0x4e45f5;
          FUN_004db040();
          puStack_194 = (undefined1 *)0x4e45fc;
          puVar4 = (undefined4 *)FUN_005699a0();
          puStack_198 = (undefined1 *)*puVar4;
          puStack_194 = (undefined1 *)puVar4[1];
          puStack_19c = (undefined1 *)0x4e4614;
          FUN_0051e670();
          break;
        case 7:
          if (((byte)DAT_0112dc40 & 1) != 0) {
            FUN_004db040();
            FUN_0056a1c0();
            uStack_190 = &DAT_005e7d98;
            puStack_194 = &DAT_01112030;
            puStack_198 = (undefined1 *)0x4e3fc6;
            FUN_004e9120();
          }
          FUN_004db040();
          FUN_0056a1c0();
          FUN_0051e580();
          break;
        case 8:
          if (((byte)DAT_0112dc40 & 1) != 0) {
            FUN_004db040();
            FUN_0056a1c0();
            uStack_190 = &DAT_005e7de8;
            puStack_194 = &DAT_01112030;
            puStack_198 = (undefined1 *)0x4e450d;
            FUN_004e9120();
          }
          FUN_004db040();
          FUN_0056a1c0();
          FUN_0051e620();
          break;
        case 9:
          uStack_190 = (undefined *)0x4e3f93;
          FUN_004e4780();
          break;
        case 0xd:
          if (((byte)DAT_0112dc40 & 1) != 0) {
            FUN_004db040();
            FUN_00569c10();
            uStack_190 = &DAT_005e7f38;
            puStack_194 = &DAT_01112030;
            puStack_198 = (undefined1 *)0x4e422a;
            FUN_004e9120();
          }
          uStack_190 = (undefined *)0x4e4238;
          FUN_004db040();
          uStack_190 = (undefined *)0x4e423f;
          FUN_00569c10();
          FUN_0051e340();
          break;
        case 0xe:
          uStack_190 = (undefined *)0x4e3f77;
          FUN_004e46a0();
        }
        uVar3 = 1;
      }
      FUN_004c4b00();
      FUN_0044bb70();
      FUN_00531de0();
    }
  }
  ExceptionList = local_10;
  return uVar3;
}

