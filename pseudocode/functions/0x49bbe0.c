// rea decompile_all
// name: FUN_0049bbe0
// address: 0x49bbe0
// body: available
// range: 0x49bbe0-0x49bed1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_0049bbe0(void)

{
  int iVar1;
  BOOL BVar2;
  undefined4 uVar3;
  QString *pQVar4;
  int in_ECX;
  DWORD DVar5;
  undefined4 uStack_c8;
  QString *pQStack_c4;
  undefined4 uStack_c0;
  QChar aQStack_aa [2];
  QString local_9c [4];
  QString local_98 [4];
  QString local_94 [4];
  DWORD local_90;
  undefined4 local_89;
  undefined1 local_85;
  SHELLEXECUTEINFOW local_84;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined **local_28;
  undefined4 uStack_24;
  HANDLE pvStack_20;
  undefined4 uStack_1c;
  DWORD local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a57ea;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  FUN_0052e7b0();
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  iVar1 = FUN_0052ff70();
  if (iVar1 == 0) {
    local_85 = 0;
    goto LAB_0049bea9;
  }
  local_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  FUN_0052e7b0();
  local_8._0_1_ = 1;
  FUN_0052ef80();
  uStack_c0 = 0x49bc83;
  iVar1 = FUN_0049b070();
  if (iVar1 == 0) {
LAB_0049be9a:
    local_85 = 0;
  }
  else {
    local_84.cbSize = 0x3c;
    local_84.lpIDList = (void *)0x0;
    local_84.lpClass = (LPCWSTR)0x0;
    local_84.hkeyClass = (HKEY)0x0;
    local_84.dwHotKey = 0;
    local_84.u.hIcon = (HANDLE)0x0;
    local_84.hProcess = (HANDLE)0x0;
    local_84.fMask = 0x40;
    local_84.hwnd = (HWND)0x0;
    local_84.lpVerb = L"runas";
    local_84.lpFile = (LPCWSTR)FUN_0052ef80();
    local_84.lpParameters = (LPCWSTR)FUN_0052ef80();
    local_84.lpDirectory = (LPCWSTR)0x0;
    local_84.nShow = 0;
    local_84.hInstApp = (HINSTANCE)0x0;
    BVar2 = ShellExecuteExW(&local_84);
    if (BVar2 == 0) {
      local_90 = GetLastError();
      if (local_90 == 0x4c7) {
        *(undefined4 *)(in_ECX + 0x2c) = 3;
      }
      else {
        *(undefined4 *)(in_ECX + 0x2c) = 4;
        iVar1 = thunk_FUN_0052ef80();
        uVar3 = QString::fromWCharArray((wchar_t *)local_9c,iVar1);
        local_8._0_1_ = 3;
        uStack_c0 = 0x49bdfe;
        QMetaObject::tr((QMetaObject *)&DAT_0111840c,(char *)&local_18,
                        "Failed to execute [%1]. (Result %2)",0);
        local_89._0_1_ = 0x20;
        local_8._0_1_ = 4;
        QChar::QChar(aQStack_aa + -10);
        pQStack_c4 = local_98;
        uStack_c8 = 0x49be2b;
        uStack_c0 = uVar3;
        pQVar4 = (QString *)QString::arg((QString *)&local_18);
        local_89 = CONCAT31(local_89._1_3_,0x20);
        local_8._0_1_ = 5;
        QChar::QChar((QChar *)&uStack_c8,local_89);
        QString::arg(pQVar4,local_94,local_90,0,10);
        local_8._0_1_ = 6;
        FUN_00436b30();
        QString::~QString(local_94);
        QString::~QString(local_98);
        QString::~QString((QString *)&local_18);
        QString::~QString(local_9c);
      }
      goto LAB_0049be9a;
    }
    local_28 = (undefined **)0x0;
    uStack_24 = 0;
    pvStack_20 = (HANDLE)0x0;
    uStack_1c = 0;
    FUN_0052fcd0();
    local_28 = FamRT::CProcess::vftable;
    uStack_1c = 0;
    uStack_c0 = 0x49bd32;
    iVar1 = FUN_0049b100();
    if (iVar1 == 0) {
      local_85 = 0;
      local_28 = FamRT::CProcess::vftable;
      FUN_0052fcf0();
    }
    else {
      if (pvStack_20 == (HANDLE)0x0) {
        DVar5 = 0;
      }
      else {
        local_18 = 0;
        BVar2 = GetExitCodeProcess(pvStack_20,&local_18);
        DVar5 = 0x7fffffff;
        if (BVar2 != 0) {
          DVar5 = local_18;
        }
      }
      *(DWORD *)(in_ECX + 0x2c) = DVar5;
      local_85 = FUN_0049b6d0();
      local_28 = FamRT::CProcess::vftable;
      FUN_0052fcf0();
    }
  }
  FUN_0052e7d0();
LAB_0049bea9:
  FUN_0052e7d0();
  ExceptionList = local_10;
  return local_85;
}

