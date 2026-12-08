// rea decompile_all
// name: FUN_0050e320
// address: 0x50e320
// body: available
// range: 0x50e320-0x50e5af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QString * FUN_0050e320(QString *param_1,QString param_2,int param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  wchar_t *pwVar4;
  QString *pQVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 local_a0 [24];
  QString *local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  char local_6d;
  UnicodeString local_6c [64];
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined1 auStack_7 [3];
  
  iVar6 = param_3;
  puStack_c = &LAB_005b40e3;
  local_10 = ExceptionList;
  uVar3 = DAT_011299cc ^ (uint)(auStack_7 + 3);
  ExceptionList = &local_10;
  local_88 = param_1;
  local_8 = 0;
  auStack_7 = (undefined1  [3])0x0;
  local_14 = uVar3;
  if (param_3 < 0) {
    QString::QString(param_1);
    goto LAB_0050e498;
  }
  puVar8 = local_a0;
  pwVar4 = (wchar_t *)QString::toStdWString(&param_2);
  local_8 = 1;
  if (7 < *(uint *)(pwVar4 + 10)) {
    pwVar4 = *(wchar_t **)pwVar4;
  }
  icu_74::UnicodeString::UnicodeString(local_6c,pwVar4);
  local_8 = 3;
  FUN_0043bd90(puVar8,uVar3);
  local_6d = '\0';
  local_18 = FUN_0050e5e0(local_6c,iVar6 + 1,&local_6d);
  if (local_18 == 0) {
    if (local_6d == '\0') {
      QString::QString(param_1,&param_2);
    }
    else {
      pQVar5 = (QString *)icu_74::UnicodeString::length(local_6c);
      local_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      local_88 = pQVar5;
      FUN_0052e7b0();
      local_8 = 4;
      iVar6 = FUN_0052e9c0(pQVar5);
      if (iVar6 == 0) {
        QString::QString(param_1);
      }
      else {
        local_1c = FUN_0052efa0();
        local_8 = 5;
        iVar6 = 0;
        local_78 = 0;
        local_7c = utext_openUnicodeString_74(0,local_6c,&local_18);
        if (local_7c == 0) {
LAB_0050e476:
          QString::QString(param_1);
        }
        else {
          local_80 = ubrk_open_74(0,"en_us",0,0,&local_18);
          if (local_80 == 0) {
            utext_close_74(local_7c);
            goto LAB_0050e476;
          }
          ubrk_setUText_74(local_80,local_7c,&local_18);
          local_74 = 0;
          local_84 = ubrk_next_74(local_80);
          while (local_84 != -1) {
            if (local_84 <= local_74) {
              local_18 = 5;
              goto LAB_0050e565;
            }
            iVar6 = local_84 - local_74;
            if (param_3 + 1 <= iVar6) {
              iVar7 = icu_74::UnicodeString::char32At(local_6c,local_74);
              cVar2 = FUN_0050e5b0(iVar7);
              if (cVar2 == '\0') {
                iVar6 = param_3 + 1;
              }
            }
            iVar7 = iVar6 + local_78;
            if ((iVar7 <= local_78) || ((int)local_88 < iVar7)) {
              local_18 = 5;
              iVar6 = local_78;
              local_74 = iVar7;
              goto LAB_0050e565;
            }
            iVar1 = local_74;
            local_74 = iVar7;
            icu_74::UnicodeString::extract(local_6c,iVar1,iVar6,local_1c,local_78);
            iVar6 = local_74;
            local_78 = local_74;
            local_74 = local_84;
            local_84 = ubrk_next_74(local_80);
          }
          local_18 = 0;
LAB_0050e565:
          utext_close_74(local_7c);
          ubrk_close_74(local_80);
          if (local_18 != 0) goto LAB_0050e476;
          iVar6 = thunk_FUN_0052ef80(iVar6);
          QString::fromWCharArray((wchar_t *)param_1,iVar6);
        }
        icu_74::Char16Ptr::~Char16Ptr((Char16Ptr *)&local_1c);
      }
      FUN_0052e7d0();
    }
  }
  else {
    QString::QString(param_1);
  }
  icu_74::UnicodeString::~UnicodeString(local_6c);
LAB_0050e498:
  QString::~QString(&param_2);
  ExceptionList = local_10;
  return param_1;
}

