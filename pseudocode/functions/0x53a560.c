// rea decompile_all
// name: FUN_0053a560
// address: 0x53a560
// body: available
// range: 0x53a560-0x53a634 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_0053a560(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  BOOL BVar2;
  _FILETIME local_30;
  FILETIME local_28;
  undefined8 local_20;
  _SYSTEMTIME local_18;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  if (param_4 != 0) {
    local_20 = 0;
    iVar1 = FUN_0055c050(param_1,param_2,&local_20);
    if (iVar1 != 0) {
      local_28.dwLowDateTime = (DWORD)local_20;
      local_28.dwHighDateTime = local_20._4_4_;
      local_30.dwLowDateTime = 0;
      local_30.dwHighDateTime = 0;
      BVar2 = FileTimeToLocalFileTime(&local_28,&local_30);
      if (BVar2 != 0) {
        local_18.wYear = 0;
        local_18.wMonth = 0;
        local_18.wDayOfWeek = 0;
        local_18.wDay = 0;
        local_18.wHour = 0;
        local_18.wMinute = 0;
        local_18.wSecond = 0;
        local_18.wMilliseconds = 0;
        BVar2 = FileTimeToSystemTime(&local_30,&local_18);
        if (BVar2 != 0) {
          iVar1 = FUN_00535ba0(param_4,L"%02u.%02u.%04u %02u:%02u:%02u.%03u",
                               (uint)local_18._4_4_ >> 0x10,(uint)local_18._0_4_ >> 0x10,
                               (uint)local_18.wYear,(uint)local_18.wHour,
                               (uint)local_18._8_4_ >> 0x10,(uint)local_18.wSecond,
                               (uint)local_18._12_4_ >> 0x10);
          return iVar1 != 0;
        }
      }
    }
  }
  return false;
}

