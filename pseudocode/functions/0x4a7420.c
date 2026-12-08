// rea decompile_all
// name: FUN_004a7420
// address: 0x4a7420
// body: available
// range: 0x4a7420-0x4a757b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x4a754c to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x004a7525) */
/* WARNING: Removing unreachable block (ram,0x004a753c) */
/* WARNING: Removing unreachable block (ram,0x004a754c) */
/* WARNING: Removing unreachable block (ram,0x004a7552) */

basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *
FUN_004a7420(basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *param_1,
            DWORD param_2)

{
  short sVar1;
  HANDLE hObject;
  short *psVar2;
  basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *local_220;
  short local_21c;
  undefined1 local_21a [518];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a70e0;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_21a + 0x216);
  ExceptionList = &local_10;
  local_220 = param_1;
  hObject = OpenProcess(0x1000,0,param_2);
  memset(&local_21c,0,0x208);
  local_220 = (basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)0x104;
  if (hObject != (HANDLE)0x0) {
    FUN_004a58f0(hObject,0,&local_21c,&local_220);
    CloseHandle(hObject);
  }
  psVar2 = &local_21c;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  FUN_004958c0(&local_21c,(int)psVar2 - (int)local_21a >> 1);
  local_8 = 0;
  QString::fromStdWString(param_1);
  ExceptionList = local_10;
  return param_1;
}

