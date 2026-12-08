// rea decompile_all
// name: FUN_0049ea00
// address: 0x49ea00
// body: available
// range: 0x49ea00-0x49ed94 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QIcon * FUN_0049ea00(QIcon *param_1,QIcon *param_2)

{
  wchar_t wVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  LRESULT LVar8;
  wchar_t *pwVar9;
  DWORD DVar10;
  QIcon *pQVar11;
  undefined4 *puVar12;
  int in_ECX;
  wchar_t *pwVar13;
  undefined1 *puVar14;
  undefined1 local_68 [24];
  QIcon *local_50;
  QIcon *local_4c;
  QIcon local_48 [4];
  undefined1 local_44 [16];
  wchar_t *local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  QIcon **local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a606e;
  local_10 = ExceptionList;
  uVar7 = DAT_011299cc ^ (uint)(local_44 + 0x40);
  ExceptionList = &local_10;
  bVar4 = false;
  bVar3 = false;
  bVar2 = false;
  bVar6 = false;
  local_50 = param_1;
  local_4c = param_1;
  local_14 = uVar7;
  LVar8 = SendMessageW((HWND)param_2,0x7f,0,0);
  FUN_0049ddf0(local_48,LVar8,uVar7);
  local_8 = 0;
  bVar5 = QIcon::isNull(local_48);
  if (bVar5) {
    DVar10 = GetClassLongW((HWND)param_2,-0x22);
    pQVar11 = (QIcon *)FUN_0049ddf0(&local_4c,DVar10,uVar7);
    QIcon::operator=(local_48,pQVar11);
    QIcon::~QIcon((QIcon *)&local_4c);
    bVar6 = QIcon::isNull(local_48);
    if (bVar6) {
      LVar8 = SendMessageW((HWND)param_2,0x7f,1,0);
      pQVar11 = (QIcon *)FUN_0049ddf0(&local_4c,LVar8);
      QIcon::operator=(local_48,pQVar11);
      QIcon::~QIcon((QIcon *)&local_4c);
      bVar6 = QIcon::isNull(local_48);
      if (bVar6) {
        DVar10 = GetClassLongW((HWND)param_2,-0xe);
        pQVar11 = (QIcon *)FUN_0049ddf0(&local_4c,DVar10);
        QIcon::operator=(local_48,pQVar11);
        QIcon::~QIcon((QIcon *)&local_4c);
        bVar6 = QIcon::isNull(local_48);
        if (bVar6) {
          QIcon::QIcon(local_50);
          goto LAB_0049ed6b;
        }
        if (((byte)DAT_0112dc40 & 1) != 0) {
          puVar14 = local_68;
          puVar12 = (undefined4 *)QString::toStdWString((QString *)(in_ECX + 4));
          bVar4 = true;
          if (7 < (uint)puVar12[5]) {
            puVar12 = (undefined4 *)*puVar12;
          }
          FUN_0049eda0(&DAT_01112030,&DAT_005e41f0,puVar12,param_2,puVar14);
        }
        bVar6 = !bVar4;
      }
      else {
        if (((byte)DAT_0112dc40 & 1) != 0) {
          pwVar9 = (wchar_t *)QString::toStdWString((QString *)(in_ECX + 4));
          bVar3 = true;
          if (7 < *(uint *)(pwVar9 + 10)) {
            pwVar9 = *(wchar_t **)pwVar9;
          }
          local_4c = param_2;
          if (pwVar9 == (wchar_t *)0x0) {
            local_2c = 10;
          }
          else {
            pwVar13 = pwVar9;
            do {
              wVar1 = *pwVar13;
              pwVar13 = pwVar13 + 1;
            } while (wVar1 != L'\0');
            local_2c = ((int)pwVar13 - (int)(pwVar9 + 1) >> 1) * 2 + 2;
          }
          local_30 = 0;
          local_34 = L"NULL";
          if (pwVar9 != (wchar_t *)0x0) {
            local_34 = pwVar9;
          }
          local_28 = 0;
          local_24 = &local_4c;
          local_20 = 0;
          local_1c = 4;
          local_18 = 0;
          FUN_0043ae20(&DAT_01112030,&DAT_005e41e0,0,3,local_44);
        }
        bVar6 = !bVar3;
      }
    }
    else {
      if (((byte)DAT_0112dc40 & 1) != 0) {
        pwVar9 = (wchar_t *)QString::toStdWString((QString *)(in_ECX + 4));
        bVar2 = true;
        if (7 < *(uint *)(pwVar9 + 10)) {
          pwVar9 = *(wchar_t **)pwVar9;
        }
        local_4c = param_2;
        if (pwVar9 == (wchar_t *)0x0) {
          local_2c = 10;
        }
        else {
          pwVar13 = pwVar9;
          do {
            wVar1 = *pwVar13;
            pwVar13 = pwVar13 + 1;
          } while (wVar1 != L'\0');
          local_2c = ((int)pwVar13 - (int)(pwVar9 + 1) >> 1) * 2 + 2;
        }
        local_30 = 0;
        local_34 = L"NULL";
        if (pwVar9 != (wchar_t *)0x0) {
          local_34 = pwVar9;
        }
        local_28 = 0;
        local_24 = &local_4c;
        local_20 = 0;
        local_1c = 4;
        local_18 = 0;
        FUN_0043ae20(&DAT_01112030,&DAT_005e41d0,0,3,local_44);
      }
      bVar6 = !bVar2;
    }
  }
  else {
    if (((byte)DAT_0112dc40 & 1) != 0) {
      pwVar9 = (wchar_t *)QString::toStdWString((QString *)(in_ECX + 4));
      bVar6 = true;
      if (7 < *(uint *)(pwVar9 + 10)) {
        pwVar9 = *(wchar_t **)pwVar9;
      }
      local_4c = param_2;
      if (pwVar9 == (wchar_t *)0x0) {
        local_2c = 10;
      }
      else {
        pwVar13 = pwVar9;
        do {
          wVar1 = *pwVar13;
          pwVar13 = pwVar13 + 1;
        } while (wVar1 != L'\0');
        local_2c = ((int)pwVar13 - (int)(pwVar9 + 1) >> 1) * 2 + 2;
      }
      local_30 = 0;
      local_34 = L"NULL";
      if (pwVar9 != (wchar_t *)0x0) {
        local_34 = pwVar9;
      }
      local_28 = 0;
      local_24 = &local_4c;
      local_20 = 0;
      local_1c = 4;
      local_18 = 0;
      FUN_0043ae20(&DAT_01112030,&DAT_005e41c0,0,3,local_44);
    }
    bVar6 = !bVar6;
  }
  if (!bVar6) {
    FUN_0043bd90();
  }
  QIcon::QIcon(local_50,local_48);
LAB_0049ed6b:
  QIcon::~QIcon(local_48);
  ExceptionList = local_10;
  return local_50;
}

