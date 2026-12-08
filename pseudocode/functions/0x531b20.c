// rea decompile_all
// name: FUN_00531b20
// address: 0x531b20
// body: available
// range: 0x531b20-0x531ccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00531b20(LPCWSTR param_1,int param_2,DWORD *param_3,int param_4)

{
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  LPBYTE lpData;
  int in_ECX;
  DWORD *lpcbData;
  DWORD local_10;
  DWORD local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  iVar1 = FUN_00531790();
  if (iVar1 == 0) {
    SetLastError(0x3f2);
    return 0;
  }
  if (param_2 == 0) {
    SetLastError(0x57);
    return 0;
  }
  local_c = 0;
  local_10 = 0;
  DVar2 = RegQueryValueExW(*(HKEY *)(in_ECX + 8),param_1,(LPDWORD)0x0,&local_10,(LPBYTE)0x0,&local_c
                          );
  if (DVar2 != 0) {
    SetLastError(DVar2);
    return 0;
  }
  if (((local_10 != 1) && (local_10 != 7)) && (local_10 != 2)) {
    SetLastError(0x70c);
    return 0;
  }
  local_c = local_c + 3 & 0xfffffffe;
  uVar3 = FUN_0052f170();
  if ((uVar3 < local_c) && (iVar1 = FUN_0052e9a0(local_c), iVar1 == 0)) {
    SetLastError(8);
    return 0;
  }
  lpcbData = &local_c;
  lpData = (LPBYTE)FUN_0052efa0();
  DVar2 = RegQueryValueExW(*(HKEY *)(in_ECX + 8),param_1,(LPDWORD)0x0,(LPDWORD)0x0,lpData,lpcbData);
  if (DVar2 != 0) {
    FUN_0052eaf0();
    SetLastError(DVar2);
    return 0;
  }
  FUN_0052f1d0();
  if (((local_10 == 2) && (param_4 != 0)) && (iVar1 = FUN_0052ee00(0), iVar1 == 0)) {
    return 0;
  }
  if (param_3 != (DWORD *)0x0) {
    *param_3 = local_10;
  }
  return 1;
}

