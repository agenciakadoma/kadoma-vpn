// rea decompile_all
// name: FUN_00560120
// address: 0x560120
// body: available
// range: 0x560120-0x560516 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00560120(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5
                 ,undefined4 param_6,int param_7,void *param_8,void *param_9,undefined4 param_10)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  void *pvVar4;
  HANDLE pvVar5;
  HMODULE pHVar6;
  FARPROC pFVar7;
  int *piVar8;
  LPTOP_LEVEL_EXCEPTION_FILTER pPVar9;
  _invalid_parameter_handler p_Var10;
  _purecall_handler p_Var11;
  undefined4 *in_ECX;
  void *pvVar12;
  int *piVar13;
  undefined4 *local_34;
  void *local_30;
  void *local_2c;
  undefined8 local_28;
  undefined4 local_20;
  DWORD local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005b6881;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_30 = param_8;
  LOCK();
  UNLOCK();
  local_34 = (undefined4 *)(DAT_011792b0 + 1);
  pvVar12 = (void *)0x0;
  DAT_011792b0 = DAT_011792b0 + 1;
  *in_ECX = param_2;
  in_ECX[1] = param_3;
  in_ECX[2] = param_4;
  in_ECX[0x1b] = param_6;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = param_5;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  *(undefined1 *)(in_ECX + 0x23) = 0;
  in_ECX[0x2a] = 0;
  in_ECX[0x2b] = 0;
  in_ECX[0x2c] = 0;
  in_ECX[0x2d] = 0;
  in_ECX[0x2e] = 0;
  *(undefined2 *)(in_ECX + 0x2f) = 0;
  *(undefined1 *)((int)in_ECX + 0xbe) = 0;
  local_2c = (void *)0x0;
  local_8 = 0;
  if (param_9 == (void *)0x0) {
    if (param_7 == 0) {
      if (param_8 == (void *)0x0) goto LAB_00560316;
      pvVar4 = (void *)FUN_0059547c(0x348,local_14);
      local_8 = CONCAT31(local_8._1_3_,2);
      if (pvVar4 == (void *)0x0) goto LAB_005602c8;
      memset(pvVar4,0,0x348);
      param_9 = (void *)FUN_00561350(local_30,in_ECX[0x1b],param_10);
    }
    else {
      local_30 = (void *)FUN_0059547c(0x348,local_14);
      local_8 = CONCAT31(local_8._1_3_,1);
      if (local_30 == (void *)0x0) {
LAB_005602c8:
        param_9 = (void *)0x0;
      }
      else {
        memset(local_30,0,0x348);
        param_9 = (void *)FUN_005613e0(param_7,in_ECX[0x1b],param_10);
      }
    }
    local_8 = local_8 & 0xffffff00;
    if (param_9 == (void *)0x0) goto LAB_00560316;
  }
  pvVar12 = param_9;
  local_2c = param_9;
  if ((param_9 != (void *)0x0) && (cVar3 = FUN_00561630(), cVar3 != '\0')) {
    pvVar4 = (void *)in_ECX[3];
    pvVar12 = (void *)0x0;
    local_2c = (void *)0x0;
    local_30 = param_9;
    if (param_9 != pvVar4) {
      if (pvVar4 != (void *)0x0) {
        FUN_005614f0();
        FUN_005951ba(pvVar4,0x348);
      }
      in_ECX[3] = local_30;
    }
  }
LAB_00560316:
  if (in_ECX[3] == 0) {
    InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x24));
    pvVar5 = CreateSemaphoreW((LPSECURITY_ATTRIBUTES)0x0,0,1,(LPCWSTR)0x0);
    in_ECX[0x2a] = pvVar5;
    pvVar5 = CreateSemaphoreW((LPSECURITY_ATTRIBUTES)0x0,0,1,(LPCWSTR)0x0);
    in_ECX[0x2b] = pvVar5;
    if ((pvVar5 != (HANDLE)0x0) && (in_ECX[0x2a] != 0)) {
      pvVar5 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0x10000,FUN_0055fcd0,in_ECX,0,&local_18);
      in_ECX[0x22] = pvVar5;
    }
    pHVar6 = LoadLibraryW(L"dbghelp.dll");
    in_ECX[0x19] = pHVar6;
    if (pHVar6 != (HMODULE)0x0) {
      pFVar7 = GetProcAddress(pHVar6,"MiniDumpWriteDump");
      in_ECX[0x1a] = pFVar7;
    }
    pHVar6 = LoadLibraryW(L"rpcrt4.dll");
    in_ECX[0x1c] = pHVar6;
    if (pHVar6 != (HMODULE)0x0) {
      pFVar7 = GetProcAddress(pHVar6,"UuidCreate");
      in_ECX[0x1d] = pFVar7;
    }
    piVar13 = in_ECX + 4;
    if (piVar13 != param_1) {
      piVar8 = param_1;
      if (7 < (uint)param_1[5]) {
        piVar8 = (int *)*param_1;
      }
      FUN_004958c0(piVar8,param_1[4]);
    }
    if (7 < (uint)in_ECX[9]) {
      piVar13 = (int *)*piVar13;
    }
    in_ECX[0x16] = piVar13;
    FUN_005605c0();
  }
  local_20 = 0;
  local_28 = 0;
  FUN_00560d20(&local_28);
  if (local_34 == (undefined4 *)0x1) {
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_01179298);
  }
  if (param_5 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01179298);
    if (DAT_01179290 == (undefined4 *)0x0) {
      DAT_01179290 = (undefined4 *)FUN_0059547c(0xc);
      if (DAT_01179290 == (undefined4 *)0x0) {
        DAT_01179290 = (undefined4 *)0x0;
      }
      else {
        *DAT_01179290 = 0;
        DAT_01179290[1] = 0;
        DAT_01179290[2] = 0;
      }
    }
    puVar2 = DAT_01179290;
    puVar1 = (undefined4 *)DAT_01179290[1];
    local_34 = in_ECX;
    if (puVar1 == (undefined4 *)DAT_01179290[2]) {
      FUN_0055f750(puVar1,&local_34);
    }
    else {
      *puVar1 = in_ECX;
      puVar2[1] = puVar2[1] + 4;
    }
    if ((param_5 & 1) != 0) {
      pPVar9 = SetUnhandledExceptionFilter(FUN_0055fd40);
      in_ECX[0x1f] = pPVar9;
    }
    if ((param_5 & 2) != 0) {
      p_Var10 = _set_invalid_parameter_handler(FUN_0055fe50);
      in_ECX[0x20] = p_Var10;
    }
    if ((param_5 & 4) != 0) {
      p_Var11 = _set_purecall_handler(FUN_0055fff0);
      in_ECX[0x21] = p_Var11;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01179298);
  }
  if (pvVar12 != (void *)0x0) {
    FUN_005614f0();
    FUN_005951ba(pvVar12,0x348);
  }
  ExceptionList = local_10;
  return;
}

