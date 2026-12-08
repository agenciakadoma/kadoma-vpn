// rea decompile_all
// name: FUN_00596df0
// address: 0x596df0
// body: available
// range: 0x596df0-0x596f0e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00596df0(void)

{
  LPCWSTR lpWideCharStr;
  longlong lVar1;
  LPWSTR lpCmdLine;
  LPWSTR *hMem;
  int iVar2;
  LPSTR lpMultiByteStr;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *pNumArgs;
  int local_18;
  int local_14;
  int local_c;
  undefined4 *local_8;
  LPWSTR *local_4;
  
  pNumArgs = &local_18;
  local_18 = 0;
  lpCmdLine = GetCommandLineW();
  hMem = CommandLineToArgvW(lpCmdLine,pNumArgs);
  if (hMem == (LPWSTR *)0x0) {
    return 0xffffffff;
  }
  lVar1 = (ulonglong)(local_18 + 1) * 4;
  local_4 = hMem;
  local_8 = (undefined4 *)FUN_00595e7e(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
  local_14 = 0;
  if (local_18 != 0) {
    local_c = (int)hMem - (int)local_8;
    puVar4 = local_8;
    do {
      lpWideCharStr = *(LPCWSTR *)(local_c + (int)puVar4);
      iVar2 = WideCharToMultiByte(0,0,lpWideCharStr,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
      lpMultiByteStr = (LPSTR)FUN_00595e7e(iVar2);
      WideCharToMultiByte(0,0,lpWideCharStr,-1,lpMultiByteStr,iVar2,(LPCSTR)0x0,(LPBOOL)0x0);
      local_14 = local_14 + 1;
      *puVar4 = lpMultiByteStr;
      puVar4 = puVar4 + 1;
    } while (local_14 != local_18);
    hMem = local_4;
  }
  puVar4 = local_8;
  local_8[local_18] = 0;
  LocalFree(hMem);
  uVar3 = FUN_004c6420(local_18,puVar4);
  iVar2 = 0;
  if (local_18 != 0) {
    do {
      if ((void *)puVar4[iVar2] == (void *)0x0) break;
      free((void *)puVar4[iVar2]);
      iVar2 = iVar2 + 1;
    } while (iVar2 != local_18);
  }
  free(puVar4);
  return uVar3;
}

