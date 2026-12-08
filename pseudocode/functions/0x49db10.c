// rea decompile_all
// name: FUN_0049db10
// address: 0x49db10
// body: available
// range: 0x49db10-0x49dded inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QIcon * FUN_0049db10(QIcon *param_1)

{
  QString *this;
  wchar_t wVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  LPCWSTR pWVar5;
  QPixmap *pQVar6;
  wchar_t *pwVar7;
  int in_ECX;
  wchar_t *pwVar8;
  HICON__ *pHVar9;
  undefined1 *puVar10;
  undefined1 local_348 [24];
  undefined1 local_330 [8];
  HICON__ local_328 [4];
  undefined4 local_318;
  SHFILEINFOW local_314;
  HICON local_60;
  QIcon local_5c [4];
  QIcon *local_58;
  undefined1 local_54 [16];
  wchar_t *local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  undefined1 local_34 [8];
  HICON__ local_2c [2];
  wchar_t *local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  HICON__ local_8;
  
  local_8.unused = 0xffffffff;
  puStack_c = &LAB_005a5dbf;
  local_10 = ExceptionList;
  uVar4 = DAT_011299cc ^ (uint)(local_2c + 10);
  ExceptionList = &local_10;
  this = (QString *)(in_ECX + 4);
  local_58 = param_1;
  bVar3 = false;
  bVar2 = false;
  local_318 = 0;
  local_14 = uVar4;
  if (*(int *)(*(int *)this + 4) != 0) {
    puVar10 = local_330;
    local_60 = (HICON)0x0;
    pWVar5 = (LPCWSTR)QString::toStdWString(this);
    if (7 < *(uint *)(pWVar5 + 10)) {
      pWVar5 = *(LPCWSTR *)pWVar5;
    }
    ExtractIconExW(pWVar5,0,(HICON *)0x0,&local_60,0);
    FUN_0043bd90(puVar10,uVar4);
    if (local_60 != (HICON)0x0) {
      pQVar6 = (QPixmap *)QtWin::fromHICON(local_328);
      local_8.unused = 0;
      QIcon::QIcon(local_5c,pQVar6);
      local_8.unused._0_1_ = 2;
      QPixmap::~QPixmap((QPixmap *)local_328);
      DestroyIcon(local_60);
      if (((byte)DAT_0112dc40 & 1) != 0) {
        pwVar7 = (wchar_t *)QString::toStdWString(this);
        bVar2 = true;
        if (7 < *(uint *)(pwVar7 + 10)) {
          pwVar7 = *(wchar_t **)pwVar7;
        }
        if (pwVar7 == (wchar_t *)0x0) {
          local_1c = 10;
        }
        else {
          pwVar8 = pwVar7;
          do {
            wVar1 = *pwVar8;
            pwVar8 = pwVar8 + 1;
          } while (wVar1 != L'\0');
          local_1c = ((int)pwVar8 - (int)(pwVar7 + 1) >> 1) * 2 + 2;
        }
        local_20 = 0;
        local_24 = L"NULL";
        if (pwVar7 != (wchar_t *)0x0) {
          local_24 = pwVar7;
        }
        local_18 = 0;
        FUN_0043ae20(&DAT_01112030,&DAT_005e4250,0,2,local_34);
      }
      if (bVar2) {
        FUN_0043bd90();
      }
      QIcon::QIcon(param_1,local_5c);
      QIcon::~QIcon(local_5c);
      ExceptionList = local_10;
      return param_1;
    }
    memset(&local_314,0,0x2b4);
    puVar10 = local_348;
    pWVar5 = (LPCWSTR)QString::toStdWString(this);
    if (7 < *(uint *)(pWVar5 + 10)) {
      pWVar5 = *(LPCWSTR *)pWVar5;
    }
    SHGetFileInfoW(pWVar5,0x80,&local_314,0x2b4,0x110);
    FUN_0043bd90(puVar10);
    if (local_314.hIcon != (HICON)0x0) {
      pQVar6 = (QPixmap *)QtWin::fromHICON(local_328);
      local_8.unused = 3;
      QIcon::QIcon((QIcon *)&local_58,pQVar6);
      local_8.unused._0_1_ = 5;
      QPixmap::~QPixmap((QPixmap *)local_328);
      DestroyIcon(local_314.hIcon);
      pHVar9 = local_314.hIcon;
      if (((byte)DAT_0112dc40 & 1) != 0) {
        pHVar9 = local_2c;
        pwVar7 = (wchar_t *)QString::toStdWString(this);
        bVar3 = true;
        if (7 < *(uint *)(pwVar7 + 10)) {
          pwVar7 = *(wchar_t **)pwVar7;
        }
        if (pwVar7 == (wchar_t *)0x0) {
          local_3c = 10;
        }
        else {
          pwVar8 = pwVar7;
          do {
            wVar1 = *pwVar8;
            pwVar8 = pwVar8 + 1;
          } while (wVar1 != L'\0');
          local_3c = ((int)pwVar8 - (int)(pwVar7 + 1) >> 1) * 2 + 2;
        }
        local_40 = 0;
        local_44 = L"NULL";
        if (pwVar7 != (wchar_t *)0x0) {
          local_44 = pwVar7;
        }
        local_38 = 0;
        FUN_0043ae20(&DAT_01112030,&DAT_005e4260,0,2,local_54);
      }
      if (bVar3) {
        FUN_0043bd90(pHVar9);
      }
      QIcon::QIcon(param_1,(QIcon *)&local_58);
      QIcon::~QIcon((QIcon *)&local_58);
      ExceptionList = local_10;
      return param_1;
    }
  }
  QIcon::QIcon(param_1);
  ExceptionList = local_10;
  return param_1;
}

