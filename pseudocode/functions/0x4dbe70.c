// rea decompile_all
// name: FUN_004dbe70
// address: 0x4dbe70
// body: available
// range: 0x4dbe70-0x4dc0a0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_004dbe70(int param_1)

{
  undefined4 *puVar1;
  void **ppvVar2;
  void **ppvVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined1 local_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005adcb0;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_40 + 0x3c);
  ExceptionList = &local_10;
  if (param_1 == 0) {
LAB_004dc043:
    uVar5 = 0;
  }
  else {
    ppvVar2 = QListData::begin((QListData *)(in_ECX + 0x48));
    ppvVar3 = QListData::end((QListData *)(in_ECX + 0x48));
    for (; ppvVar2 != ppvVar3; ppvVar2 = ppvVar2 + 1) {
      puVar1 = *ppvVar2;
      memset(local_40,0,0x2c);
      FUN_00532f00(0x1344,0);
      iVar4 = FUN_00533740(0x20001e1,*puVar1,puVar1[1],0);
      if (iVar4 == 0) {
        local_8 = 0;
        local_24 = 0;
        local_20 = 0;
        if (local_1c != 0) {
          (*DAT_0112dc2c)(local_1c);
          local_1c = 0;
        }
        FUN_00533e10();
        local_8 = 1;
LAB_004dc024:
        local_3c = 0;
        local_38 = 0;
        if (local_34 != 0) {
          (*DAT_0112dc2c)(local_34);
        }
        goto LAB_004dc043;
      }
      iVar4 = FUN_005336d0(&DAT_01000376,puVar1[2],0);
      if (iVar4 == 0) {
        local_8 = 2;
        local_24 = 0;
        local_20 = 0;
        if (local_1c != 0) {
          (*DAT_0112dc2c)(local_1c);
          local_1c = 0;
        }
        FUN_00533e10();
        local_8 = 3;
        goto LAB_004dc024;
      }
      iVar4 = FUN_005334d0(local_40);
      if (iVar4 == 0) {
        local_8 = 4;
        local_24 = 0;
        local_20 = 0;
        if (local_1c != 0) {
          (*DAT_0112dc2c)(local_1c);
          local_1c = 0;
        }
        FUN_00533e10();
        local_8 = 5;
        goto LAB_004dc024;
      }
      local_8 = 6;
      local_24 = 0;
      local_20 = 0;
      if (local_1c != 0) {
        (*DAT_0112dc2c)(local_1c);
        local_1c = 0;
      }
      FUN_00533e10();
      local_8 = 7;
      local_3c = 0;
      local_38 = 0;
      if (local_34 != 0) {
        (*DAT_0112dc2c)(local_34);
        local_34 = 0;
      }
      local_8 = 0xffffffff;
    }
    uVar5 = 1;
  }
  ExceptionList = local_10;
  return uVar5;
}

