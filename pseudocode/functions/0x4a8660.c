// rea decompile_all
// name: FUN_004a8660
// address: 0x4a8660
// body: available
// range: 0x4a8660-0x4a891d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_004a8660(QString *param_1)

{
  bool bVar1;
  uint uVar2;
  BSTR bstrString;
  int iVar3;
  BSTR bstrString_00;
  QString *pQVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  QString local_74 [4];
  QString *local_70;
  undefined2 local_6c;
  VARIANTARG local_64;
  undefined2 local_54;
  VARIANTARG local_4c;
  undefined2 local_3c;
  VARIANTARG local_34;
  int *local_24;
  QString local_20 [4];
  undefined4 *local_1c;
  int *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a721f;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (uint)(local_20 + 0x1c);
  local_70 = param_1;
  if (param_1 == (QString *)0x0) {
    return 0;
  }
  uVar6 = 0;
  ExceptionList = &local_10;
  local_14 = uVar2;
  QString::clear(param_1);
  bstrString = SysAllocString(L"WQL");
  local_8 = 0;
  if (bstrString == (BSTR)0x0) {
    ExceptionList = local_10;
    return 0;
  }
  iVar3 = FUN_004a83f0(uVar2);
  if (iVar3 != 0) {
    bstrString_00 = SysAllocString(L"SELECT * FROM FirewallProduct");
    local_8 = CONCAT31(local_8._1_3_,1);
    if (bstrString_00 != (BSTR)0x0) {
      local_24 = (int *)0x0;
      local_8._0_1_ = 2;
      (**(code **)(*(int *)*local_1c + 0x50))
                ((int *)*local_1c,bstrString,bstrString_00,0x30,0,&local_24);
      if (local_24 == (int *)0x0) {
LAB_004a88de:
        CoUninitialize();
        FUN_004a84e0();
        SysFreeString(bstrString_00);
        SysFreeString(bstrString);
        ExceptionList = local_10;
        return uVar6;
      }
LAB_004a8723:
      local_18 = (int *)0x0;
      local_1c = (undefined4 *)0x0;
      local_8._0_1_ = 3;
      iVar3 = (**(code **)(*local_24 + 0x10))(local_24,60000,1,&local_18,&local_1c);
      if (((iVar3 == 1) || (iVar3 < 0)) || (local_18 == (int *)0x0)) goto LAB_004a88d6;
      local_6c = 0x200c;
      VariantInit(&local_64);
      local_8._0_1_ = 4;
      iVar3 = (**(code **)(*local_18 + 0x10))(local_18,L"displayName",0,&local_64,0,0);
      if (-1 < iVar3) {
        local_3c = 0x200c;
        VariantInit(&local_34);
        local_8._0_1_ = 5;
        iVar3 = (**(code **)(*local_18 + 0x10))(local_18,L"productState",0,&local_34,0,0);
        if (-1 < iVar3) {
          local_54 = 0x200c;
          VariantInit(&local_4c);
          local_8._0_1_ = 6;
          iVar3 = (**(code **)(*local_18 + 0x10))
                            (local_18,L"pathToSignedProductExe",0,&local_4c,0,0);
          if (-1 < iVar3) {
            uVar5 = &DAT_005e4610;
            if ((undefined *)local_4c.n1._8_4_ != (undefined *)0x0) {
              uVar5 = local_4c.n1._8_4_;
            }
            QString::fromWCharArray((wchar_t *)local_20,uVar5);
            local_8._0_1_ = 7;
            bVar1 = QFileInfo::exists(local_20);
            if (bVar1) {
              uVar6 = 1;
              if (((local_34.n1._8_4_ & 0xff00) == 0x1000) ||
                 ((local_34.n1._8_4_ & 0xff00) == 0x1100)) {
                uVar5 = &DAT_005e4610;
                if ((undefined *)local_64.n1._8_4_ != (undefined *)0x0) {
                  uVar5 = local_64.n1._8_4_;
                }
                pQVar4 = (QString *)QString::fromWCharArray((wchar_t *)local_74,uVar5);
                local_8._0_1_ = 8;
                QString::append(local_70,pQVar4);
                QString::~QString(local_74);
                QString::~QString(local_20);
                FUN_004a8390();
                FUN_004a8390();
                FUN_004a8390();
LAB_004a88d6:
                FUN_004a8560();
                goto LAB_004a88de;
              }
            }
            QString::~QString(local_20);
          }
          FUN_004a8390();
        }
        FUN_004a8390();
      }
      FUN_004a8390();
      FUN_004a8560();
      goto LAB_004a8723;
    }
  }
  SysFreeString(bstrString);
  ExceptionList = local_10;
  return 0;
}

