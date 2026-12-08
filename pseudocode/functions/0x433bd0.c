// rea decompile_all
// name: FUN_00433bd0
// address: 0x433bd0
// body: available
// range: 0x433bd0-0x433d9e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_00433bd0(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  bool bVar5;
  undefined4 local_46c;
  undefined4 local_468;
  int local_464;
  int local_460;
  int local_45c;
  ushort local_458 [256];
  ushort local_258 [256];
  undefined1 local_58 [80];
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_58 + 0x54);
  local_464 = 0;
  iVar2 = MsiOpenDatabaseW(param_1,0,&local_464);
  if (iVar2 != 0) {
    bVar5 = false;
    goto LAB_00433d7d;
  }
  local_45c = 0;
  iVar2 = MsiDatabaseOpenViewW
                    (local_464,L"SELECT `Value` FROM `Property` WHERE `Property`=\'ProductVersion\'"
                     ,&local_45c);
  if (iVar2 == 0) {
    iVar2 = MsiViewExecute(local_45c,0);
    if (iVar2 != 0) goto LAB_00433d6b;
    local_460 = iVar2;
    iVar2 = MsiViewFetch(local_45c,&local_460);
    if (iVar2 == 0) {
      memset(local_258,0,0x200);
      local_468 = 0x100;
      iVar2 = MsiRecordGetStringW(local_460,1,local_258,&local_468);
      if (iVar2 != 0) goto LAB_00433d57;
      memset(local_58,0,0x4e);
      iVar2 = MsiEnumRelatedProductsW(param_2,0,0,local_58);
      if (iVar2 != 0) goto LAB_00433d57;
      local_46c = 0x100;
      memset(local_458,0,0x200);
      iVar2 = MsiGetProductInfoW(local_58,L"VersionString",local_458,&local_46c);
      if (iVar2 != 0) goto LAB_00433d57;
      puVar4 = local_258;
      puVar3 = local_458;
      do {
        uVar1 = *puVar3;
        bVar5 = uVar1 < *puVar4;
        if (uVar1 != *puVar4) {
LAB_00433d4b:
          bVar5 = (-(uint)bVar5 | 1) == 0;
          goto LAB_00433d59;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar5 = uVar1 < puVar4[1];
        if (uVar1 != puVar4[1]) goto LAB_00433d4b;
        puVar3 = puVar3 + 2;
        puVar4 = puVar4 + 2;
      } while (uVar1 != 0);
      bVar5 = true;
    }
    else {
LAB_00433d57:
      bVar5 = false;
    }
LAB_00433d59:
    if (local_460 != 0) {
      MsiCloseHandle(local_460);
    }
  }
  else {
LAB_00433d6b:
    bVar5 = false;
  }
  if (local_45c != 0) {
    MsiCloseHandle(local_45c);
  }
LAB_00433d7d:
  if (local_464 != 0) {
    MsiCloseHandle(local_464);
  }
  return bVar5;
}

