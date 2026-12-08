// rea decompile_all
// name: FUN_004e7a10
// address: 0x4e7a10
// body: available
// range: 0x4e7a10-0x4e7c45 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_004e7a10(undefined *param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  DWORD dwErrCode;
  int in_ECX;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 auStackY_4c0 [124];
  undefined4 uStackY_2d0;
  undefined *puStackY_2cc;
  undefined *puStackY_2c8;
  undefined *puStackY_2c4;
  undefined4 *puStackY_2c0;
  undefined4 local_2a8 [16];
  undefined4 local_268 [128];
  int local_68;
  char local_60;
  int local_50;
  undefined4 local_4c [5];
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_4c + 0x12);
  if (param_1 != (undefined *)0x0) {
    FUN_004dd7b0();
    puStackY_2c0 = (undefined4 *)&DAT_0113018c;
    puStackY_2c4 = param_1;
    puStackY_2c8 = (undefined *)0x4e7a51;
    cVar2 = FUN_0058d6f0();
    if (cVar2 != '\0') {
      if (((byte)DAT_0112dc40 & 1) != 0) {
        puStackY_2c0 = (undefined4 *)param_2;
        puStackY_2c4 = &DAT_005e7e28;
        puStackY_2c8 = &DAT_01112030;
        puStackY_2cc = (undefined *)0x4e7a7a;
        FUN_004e9360();
      }
      puStackY_2c0 = (undefined4 *)0x4e7a8a;
      FUN_0051ea30();
      puStackY_2c0 = (undefined4 *)0x4e7a94;
      FUN_0051ea80();
      piVar1 = (int *)(in_ECX + 0x184);
      LOCK();
      iVar4 = *piVar1;
      *piVar1 = *piVar1;
      UNLOCK();
      if (iVar4 == 0) {
        iVar4 = FUN_0044c180();
        if (iVar4 == 0) {
          LOCK();
          *piVar1 = 1;
          UNLOCK();
        }
      }
      puStackY_2c0 = local_268;
      puStackY_2c4 = (undefined *)0x4e7acd;
      cVar3 = FUN_0058b880();
      cVar2 = *(char *)(in_ECX + 0x3d0);
      puVar5 = local_2a8;
      puVar6 = (undefined4 *)(in_ECX + 0x188);
      for (iVar4 = 0x96; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      dwErrCode = GetLastError();
      iVar4 = FUN_0044c220();
      if (iVar4 == 0) {
        LOCK();
        *(undefined4 *)(in_ECX + 0x184) = 1;
        UNLOCK();
      }
      puStackY_2c0 = (undefined4 *)0x4e7b24;
      SetLastError(dwErrCode);
      if (cVar3 != '\0') {
        if (((byte)DAT_0112dc40 & 1) != 0) {
          local_50 = local_68;
          local_10 = local_68 << 4;
          local_4c[0] = param_2;
          local_38 = local_4c;
          puStackY_2c0 = (undefined4 *)0x4;
          local_28 = &local_50;
          puStackY_2c4 = (undefined *)0x0;
          local_18 = local_268;
          puStackY_2c8 = &DAT_005e7e78;
          puStackY_2cc = &DAT_01112030;
          local_34 = 0;
          local_30 = 4;
          local_2c = 0;
          local_24 = 0;
          local_20 = 4;
          local_1c = 0;
          local_14 = 0;
          local_c = 0;
          uStackY_2d0 = 0x4e7bb0;
          FUN_0043ae20();
        }
        puVar5 = local_268;
        puVar6 = auStackY_4c0;
        for (iVar4 = 0x82; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        FUN_004e9ad0();
      }
      if (local_60 != cVar2) {
        if (((byte)DAT_0112dc40 & 1) != 0) {
          puStackY_2c0 = (undefined4 *)param_2;
          puStackY_2c4 = &DAT_005e7eb8;
          puStackY_2c8 = &DAT_01112030;
          puStackY_2cc = (undefined *)0x4e7bf9;
          FUN_004e9460();
        }
        puStackY_2c0 = (undefined4 *)0x4e7c0e;
        FUN_0051fc50();
      }
      puStackY_2c0 = (undefined4 *)0x4e7c16;
      FUN_004eb990();
      return 1;
    }
  }
  return 0;
}

