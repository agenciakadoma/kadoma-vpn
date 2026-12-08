// rea decompile_all
// name: FUN_004fd0a0
// address: 0x4fd0a0
// body: available
// range: 0x4fd0a0-0x4fd346 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004fd0a0(void)

{
  int iVar1;
  wchar_t wVar2;
  bool bVar3;
  bool bVar4;
  wchar_t *pwVar5;
  int *piVar6;
  DWORD dwErrCode;
  undefined4 *in_ECX;
  wchar_t *pwVar7;
  undefined4 *local_38;
  undefined1 local_34 [16];
  wchar_t *local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_005b2110;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_34 + 0x30);
  ExceptionList = &local_10;
  bVar4 = false;
  bVar3 = false;
  local_38 = (undefined4 *)0x0;
  *in_ECX = CNetworkWidget::vftable;
  in_ECX[2] = CNetworkWidget::vftable;
  in_ECX[6] = CNetworkWidget::vftable;
  *(undefined1 *)(in_ECX + 0xd) = 1;
  if (((byte)DAT_0112dc40 & 1) != 0) {
    QString::QString((QString *)&local_38,(QString *)(in_ECX + 0xb));
    pwVar5 = (wchar_t *)QString::toStdWString((QString *)&local_38);
    if (7 < *(uint *)(pwVar5 + 10)) {
      pwVar5 = *(wchar_t **)pwVar5;
    }
    if (pwVar5 == (wchar_t *)0x0) {
      local_1c = 10;
    }
    else {
      pwVar7 = pwVar5;
      do {
        wVar2 = *pwVar7;
        pwVar7 = pwVar7 + 1;
      } while (wVar2 != L'\0');
      local_1c = ((int)pwVar7 - (int)(pwVar5 + 1) >> 1) * 2 + 2;
    }
    local_20 = 0;
    local_24 = L"NULL";
    if (pwVar5 != (wchar_t *)0x0) {
      local_24 = pwVar5;
    }
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005e9c78,0,2,local_34);
    bVar4 = true;
    bVar3 = true;
  }
  if (bVar3) {
    FUN_0043bd90();
  }
  if (bVar4) {
    QString::~QString((QString *)&local_38);
  }
  if (in_ECX[0x25] != 0) {
    piVar6 = (int *)FUN_00433eb0(in_ECX[0x25]);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if ((iVar1 == 1) && ((void *)in_ECX[0x25] != (void *)0x0)) {
      free((void *)in_ECX[0x25]);
    }
  }
  QString::~QString((QString *)(in_ECX + 0x23));
  QSettings::~QSettings((QSettings *)(in_ECX + 0x21));
  if (in_ECX[0x1f] != 0) {
    piVar6 = (int *)FUN_00433eb0(in_ECX[0x1f]);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if ((iVar1 == 1) && ((void *)in_ECX[0x1f] != (void *)0x0)) {
      free((void *)in_ECX[0x1f]);
    }
  }
  if (in_ECX[0x1d] != 0) {
    piVar6 = (int *)FUN_00433eb0(in_ECX[0x1d]);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if ((iVar1 == 1) && ((void *)in_ECX[0x1d] != (void *)0x0)) {
      free((void *)in_ECX[0x1d]);
    }
  }
  if (in_ECX[0x1b] != 0) {
    piVar6 = (int *)FUN_00433eb0(in_ECX[0x1b]);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if ((iVar1 == 1) && ((void *)in_ECX[0x1b] != (void *)0x0)) {
      free((void *)in_ECX[0x1b]);
    }
  }
  if (in_ECX[0x19] != 0) {
    piVar6 = (int *)FUN_00433eb0(in_ECX[0x19]);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if ((iVar1 == 1) && ((void *)in_ECX[0x19] != (void *)0x0)) {
      free((void *)in_ECX[0x19]);
    }
  }
  if (in_ECX[0x17] != 0) {
    piVar6 = (int *)FUN_00433eb0(in_ECX[0x17]);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if ((iVar1 == 1) && ((void *)in_ECX[0x17] != (void *)0x0)) {
      free((void *)in_ECX[0x17]);
    }
  }
  if (in_ECX[0x15] != 0) {
    piVar6 = (int *)FUN_00433eb0(in_ECX[0x15]);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if ((iVar1 == 1) && ((void *)in_ECX[0x15] != (void *)0x0)) {
      free((void *)in_ECX[0x15]);
    }
  }
  if (in_ECX[0x13] != 0) {
    piVar6 = (int *)FUN_00433eb0(in_ECX[0x13]);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if ((iVar1 == 1) && ((void *)in_ECX[0x13] != (void *)0x0)) {
      free((void *)in_ECX[0x13]);
    }
  }
  LOCK();
  local_38 = (undefined4 *)in_ECX[0x12];
  in_ECX[0x12] = 0;
  UNLOCK();
  if (local_38 != (undefined4 *)0x0) {
    LOCK();
    piVar6 = local_38 + 1;
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 + -1 < 0) {
      dwErrCode = GetLastError();
      (**(code **)*local_38)(1);
      SetLastError(dwErrCode);
    }
  }
  FUN_004f6160();
  ExceptionList = local_10;
  return;
}

