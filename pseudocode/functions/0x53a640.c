// rea decompile_all
// name: FUN_0053a640
// address: 0x53a640
// body: available
// range: 0x53a640-0x53a75d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_0053a640(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  BOOL BVar2;
  _SYSTEMTIME local_1b8;
  FILETIME local_1a8;
  undefined8 local_1a0;
  WCHAR local_198 [100];
  WCHAR local_d0 [100];
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_d0 + 0x66);
  if (param_4 != 0) {
    local_1a0 = 0;
    iVar1 = FUN_0055c050(param_1,param_2,&local_1a0);
    if (iVar1 != 0) {
      local_1a8.dwLowDateTime = (DWORD)local_1a0;
      local_1a8.dwHighDateTime = local_1a0._4_4_;
      local_1b8.wYear = 0;
      local_1b8.wMonth = 0;
      local_1b8.wDayOfWeek = 0;
      local_1b8.wDay = 0;
      local_1b8.wHour = 0;
      local_1b8.wMinute = 0;
      local_1b8.wSecond = 0;
      local_1b8.wMilliseconds = 0;
      BVar2 = FileTimeToSystemTime(&local_1a8,&local_1b8);
      if (BVar2 != 0) {
        local_198[0] = L'\0';
        local_d0[0] = L'\0';
        iVar1 = GetDateFormatW(0x400,0,&local_1b8,(LPCWSTR)0x0,local_198,100);
        if (iVar1 != 0) {
          iVar1 = GetTimeFormatW(0x400,0,&local_1b8,(LPCWSTR)0x0,local_d0,100);
          if (iVar1 != 0) {
            iVar1 = FUN_00535a80(param_4,L"%ls %ls",local_198,local_d0);
            return iVar1 != 0;
          }
        }
      }
    }
  }
  return false;
}

