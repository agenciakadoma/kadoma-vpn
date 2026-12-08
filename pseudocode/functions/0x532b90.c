// rea decompile_all
// name: FUN_00532b90
// address: 0x532b90
// body: available
// range: 0x532b90-0x532dc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4
FUN_00532b90(undefined4 param_1,wchar_t *param_2,int param_3,LPSECURITY_ATTRIBUTES param_4,
            LPSECURITY_ATTRIBUTES param_5,BOOL param_6,DWORD param_7,LPVOID param_8,LPCWSTR param_9,
            LPSTARTUPINFOW param_10,undefined4 *param_11)

{
  wchar_t *pwVar1;
  int iVar2;
  LPWSTR lpCommandLine;
  LPSTARTUPINFOW p_Var3;
  int in_ECX;
  _PROCESS_INFORMATION local_6c;
  _STARTUPINFOW local_5c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  local_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  FUN_0052e7b0();
  if (param_3 == 0) {
LAB_00532cb5:
    lpCommandLine = (LPWSTR)FUN_0052efa0();
    if ((param_2 == (wchar_t *)0x0) && (lpCommandLine == (LPWSTR)0x0)) goto LAB_00532d5f;
  }
  else {
    if (param_2 == (wchar_t *)0x0) {
      iVar2 = FUN_0052eca0(param_3);
      if (iVar2 == 0) goto LAB_00532d5f;
      goto LAB_00532cb5;
    }
    pwVar1 = wcschr(param_2,L' ');
    if ((pwVar1 == (wchar_t *)0x0) || (*param_2 == L'\"')) {
      iVar2 = FUN_0052eca0(param_2);
      if (iVar2 == 0) goto LAB_00532d5f;
    }
    else {
      iVar2 = FUN_0052eca0(&DAT_010b9040);
      if (iVar2 == 0) goto LAB_00532d5f;
      iVar2 = FUN_0052ea00(param_2);
      if (iVar2 == 0) goto LAB_00532d5f;
      iVar2 = FUN_0052ea00(&DAT_010b9040);
      if (iVar2 == 0) {
        FUN_0052e7d0();
        return 0;
      }
    }
    iVar2 = FUN_0052ea00(&DAT_010b8eb0);
    if (iVar2 == 0) goto LAB_00532d5f;
    iVar2 = FUN_0052ea00(param_3);
    if (iVar2 == 0) goto LAB_00532d5f;
    lpCommandLine = (LPWSTR)FUN_0052efa0();
  }
  local_5c.lpReserved = (LPWSTR)0x0;
  local_5c.lpDesktop = (LPWSTR)0x0;
  local_5c.lpTitle = (LPWSTR)0x0;
  local_5c.dwX = 0;
  local_5c.dwY = 0;
  local_5c.dwXSize = 0;
  local_5c.dwYSize = 0;
  local_5c.dwXCountChars = 0;
  local_5c.dwYCountChars = 0;
  local_5c.dwFillAttribute = 0;
  local_5c.dwFlags = 0;
  local_5c.wShowWindow = 0;
  local_5c.cbReserved2 = 0;
  local_5c.lpReserved2 = (LPBYTE)0x0;
  local_5c.hStdInput = (HANDLE)0x0;
  local_5c.hStdOutput = (HANDLE)0x0;
  local_5c.hStdError = (HANDLE)0x0;
  local_5c.cb = 0x44;
  local_6c.hProcess = (HANDLE)0x0;
  local_6c.hThread = (HANDLE)0x0;
  local_6c.dwProcessId = 0;
  local_6c.dwThreadId = 0;
  iVar2 = FUN_0052fe10();
  if (iVar2 == 0) {
    p_Var3 = &local_5c;
    if (param_10 != (LPSTARTUPINFOW)0x0) {
      p_Var3 = param_10;
    }
    iVar2 = CreateProcessW(param_2,lpCommandLine,param_4,param_5,param_6,param_7,param_8,param_9,
                           p_Var3,&local_6c);
  }
  else {
    p_Var3 = &local_5c;
    if (param_10 != (LPSTARTUPINFOW)0x0) {
      p_Var3 = param_10;
    }
    iVar2 = FUN_00530300(param_2,lpCommandLine,param_4,param_5,param_6,param_7,param_8,param_9,
                         p_Var3,&local_6c);
  }
  if (iVar2 != 0) {
    if (param_11 == (undefined4 *)0x0) {
      CloseHandle(local_6c.hThread);
    }
    else {
      *param_11 = local_6c.hProcess;
      param_11[1] = local_6c.hThread;
      param_11[2] = local_6c.dwProcessId;
      param_11[3] = local_6c.dwThreadId;
    }
    FUN_0052fe60(local_6c.hProcess);
    *(DWORD *)(in_ECX + 0xc) = local_6c.dwProcessId;
    FUN_0052e7d0();
    return 1;
  }
LAB_00532d5f:
  FUN_0052e7d0();
  return 0;
}

