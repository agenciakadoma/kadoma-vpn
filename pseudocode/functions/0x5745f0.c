// rea decompile_all
// name: FUN_005745f0
// address: 0x5745f0
// body: available
// range: 0x5745f0-0x57493a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_005745f0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  DWORD dwErrCode;
  int in_ECX;
  undefined1 local_d0 [8];
  undefined1 local_c8 [8];
  undefined1 local_c0 [8];
  undefined1 local_b8 [8];
  undefined1 local_b0 [8];
  int local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  int local_88;
  undefined4 local_84;
  int *local_80;
  undefined4 *local_7c;
  undefined1 local_78 [16];
  undefined4 *local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  int *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_78 + 0x74);
  if (param_1 != 0) {
    local_88 = param_1 + 0x10;
    cVar3 = FUN_0056b430();
    if (cVar3 != '\0') {
      puVar4 = (undefined4 *)FUN_00568c80(&local_9c);
      local_7c = (undefined4 *)0x0;
      local_80 = (int *)0x0;
      iVar5 = FUN_00578920(*puVar4,puVar4[1],&local_80,0);
      if (iVar5 != 0) {
        iVar5 = 0;
        LOCK();
        if (*local_80 == 0) {
          *local_80 = 0;
        }
        else {
          iVar5 = *local_80;
        }
        UNLOCK();
        if (iVar5 != 0) {
          FUN_00573ae0(local_80);
        }
      }
      LOCK();
      if (local_7c == (undefined4 *)0x0) {
        local_7c = (undefined4 *)0x0;
      }
      UNLOCK();
      if (local_7c == (undefined4 *)0x0) {
        cVar3 = FUN_005745b0(param_1);
        if (cVar3 == '\0') {
          FUN_00573a10();
          return 0;
        }
        if ((DAT_011300c0 & 1) != 0) {
          puVar4 = (undefined4 *)FUN_0056afe0(local_b8);
          local_9c = *puVar4;
          local_98 = puVar4[1];
          puVar4 = (undefined4 *)FUN_0056b000(local_b0);
          local_a4 = *puVar4;
          local_a0 = puVar4[1];
          puVar4 = (undefined4 *)FUN_00568ce0(local_c0);
          local_84 = *puVar4;
          local_80 = (int *)puVar4[1];
          puVar4 = (undefined4 *)FUN_0056af80(local_c8);
          local_8c = *puVar4;
          local_88 = puVar4[1];
          local_a8 = param_1;
          puVar4 = (undefined4 *)FUN_00568c80(local_d0);
          local_64 = 0;
          local_60 = 8;
          local_5c = 0;
          local_94 = *puVar4;
          local_90 = puVar4[1];
          local_68 = &local_94;
          local_58 = &local_a8;
          local_48 = &local_8c;
          local_38 = &local_84;
          local_28 = &local_a4;
          local_18 = &local_9c;
          local_54 = 0;
          local_50 = 4;
          local_4c = 0;
          local_44 = 0;
          local_40 = 8;
          local_3c = 0;
          local_34 = 0;
          local_30 = 8;
          local_2c = 0;
          local_24 = 0;
          local_20 = 8;
          local_1c = 0;
          local_14 = 0;
          local_10 = 8;
          local_c = 0;
          FUN_0043ae20(&DAT_01112178,&DAT_005eae18,0,7,local_78);
        }
        if (*(int **)(in_ECX + 8) != (int *)0x0) {
          (**(code **)(**(int **)(in_ECX + 8) + 0x90))(param_1);
        }
      }
      else {
        LOCK();
        if (local_7c == (undefined4 *)0x0) {
          local_7c = (undefined4 *)0x0;
        }
        UNLOCK();
        cVar3 = FUN_0056b090(param_1);
        if ((cVar3 != '\0') && ((DAT_011300c0 & 1) != 0)) {
          puVar4 = (undefined4 *)FUN_0056afe0(&local_9c);
          local_90 = *puVar4;
          local_80 = (int *)puVar4[1];
          piVar6 = (int *)FUN_0056b000(&local_a4);
          local_a8 = *piVar6;
          iVar5 = piVar6[1];
          puVar4 = (undefined4 *)FUN_00568ce0(local_b0);
          uVar1 = *puVar4;
          uVar2 = puVar4[1];
          puVar4 = (undefined4 *)FUN_00568c80(local_b8);
          FUN_0057cf30(&DAT_01112178,&DAT_005eae48,*puVar4,puVar4[1],uVar1,uVar2,local_a8,iVar5,
                       local_90,local_80);
        }
      }
      puVar4 = local_7c;
      LOCK();
      local_7c = (undefined4 *)0x0;
      UNLOCK();
      if (puVar4 != (undefined4 *)0x0) {
        LOCK();
        piVar6 = puVar4 + 1;
        iVar5 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        if (iVar5 + -1 < 0) {
          dwErrCode = GetLastError();
          (**(code **)*puVar4)(1);
          SetLastError(dwErrCode);
        }
      }
      return 1;
    }
  }
  return 0;
}

