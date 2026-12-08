// rea decompile_all
// name: FUN_004cca70
// address: 0x4cca70
// body: available
// range: 0x4cca70-0x4ccd68 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004cca70(undefined4 *******param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                 )

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 uVar4;
  DWORD dwErrCode;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  QString *this;
  undefined4 *******pppppppuVar5;
  int *piVar6;
  uint uVar7;
  bool bVar8;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 *******local_84;
  undefined *puStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  QString local_54 [4];
  QString local_50 [4];
  QString local_4c [4];
  undefined4 *******local_48 [4];
  undefined4 *local_38;
  undefined4 *******local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 ******local_8;
  
  local_8 = (undefined4 ******)0xffffffff;
  puStack_c = &LAB_005abce5;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_48 + 0x11);
  pppppppuVar5 = local_48;
  piVar6 = &DAT_010b9828;
  uVar7 = 0xc;
  local_48[0] = param_1;
  local_48[1] = (undefined4 *******)param_2;
  local_48[2] = (undefined4 *******)param_3;
  local_48[3] = (undefined4 *******)param_4;
  while (*pppppppuVar5 == (undefined4 ******)*piVar6) {
    pppppppuVar5 = pppppppuVar5 + 1;
    piVar6 = piVar6 + 1;
    bVar8 = uVar7 < 4;
    uVar7 = uVar7 - 4;
    if (bVar8) {
      return;
    }
  }
  ExceptionList = &local_10;
  if (((byte)DAT_0112dc40 & 1) != 0) {
    local_24 = local_48;
    uStack_20 = 0;
    uStack_78 = (undefined4 *******)0x2;
    uStack_7c = (undefined4 *******)0x0;
    puStack_80 = &DAT_005e6418;
    local_84 = (undefined4 *******)&DAT_01112030;
    uStack_1c = 0x10;
    uStack_18 = 0;
    uStack_88 = 0x4ccb03;
    FUN_0043ae20();
  }
  local_38 = (undefined4 *)0x0;
  local_8 = (undefined4 ******)0x0;
  uStack_88 = 0x4ccb2b;
  local_84 = local_48[0];
  puStack_80 = (undefined *)local_48[1];
  uStack_7c = local_48[2];
  uStack_78 = local_48[3];
  cVar3 = FUN_00578550();
  if (cVar3 != '\0') {
    LOCK();
    if (local_38 == (undefined4 *)0x0) {
      local_38 = (undefined4 *)0x0;
    }
    UNLOCK();
    if (local_38 != (undefined4 *)0x0) {
      LOCK();
      if (local_38 == (undefined4 *)0x0) {
        local_38 = (undefined4 *)0x0;
      }
      UNLOCK();
      cVar3 = FUN_00584100();
      local_24 = local_48[0];
      uStack_20 = local_48[1];
      uStack_1c = local_48[2];
      uStack_18 = local_48[3];
      if (cVar3 == '\0') {
        LOCK();
        if (local_38 == (undefined4 *)0x0) {
          local_38 = (undefined4 *)0x0;
        }
        UNLOCK();
        uStack_78 = (undefined4 *******)0x4ccc65;
        FUN_0056eec0();
        local_50[0] = (QString)0x20;
        local_8._0_1_ = 5;
        local_84 = local_24;
        puStack_80 = (undefined *)uStack_20;
        uStack_7c = (undefined4 *******)uStack_1c;
        uStack_78 = (undefined4 *******)uStack_18;
        QChar::QChar((QChar *)&uStack_8c);
        QString::QString(local_54 + -0x44,local_4c);
        uVar4 = FUN_004b34a0(local_50);
        local_8._0_1_ = 6;
        QMetaObject::tr((QMetaObject *)&DAT_01118ff4,(char *)local_54,"Leave network %1?",0);
        local_8._0_1_ = 7;
        QString::arg(local_54,&uStack_88,uVar4);
        local_8._0_1_ = 8;
        uStack_8c = 0xffffffff;
        uStack_88 = extraout_ECX_00;
        QMetaObject::tr((QMetaObject *)&DAT_01118ff4,(char *)&uStack_88,"Leave network",0);
        local_8 = (undefined4 ******)CONCAT31(local_8._1_3_,7);
        FUN_004c7580();
        QString::~QString(local_54);
        QString::~QString(local_50);
        this = local_4c;
      }
      else {
        LOCK();
        if (local_38 == (undefined4 *)0x0) {
          local_38 = (undefined4 *)0x0;
        }
        UNLOCK();
        uStack_78 = (undefined4 *******)0x4ccb92;
        FUN_0056eec0();
        local_4c[0] = (QString)0x20;
        local_8._0_1_ = 1;
        local_84 = local_24;
        puStack_80 = (undefined *)uStack_20;
        uStack_7c = (undefined4 *******)uStack_1c;
        uStack_78 = (undefined4 *******)uStack_18;
        QChar::QChar((QChar *)&uStack_8c);
        QString::QString(local_54 + -0x44,local_54);
        uVar4 = FUN_004b34a0(local_50);
        local_8._0_1_ = 2;
        QMetaObject::tr((QMetaObject *)&DAT_01118ff4,(char *)local_4c,
                        "You can not leave network %1 because you are the last administrator. Instead you can delete network."
                        ,0);
        local_8._0_1_ = 3;
        QString::arg(local_4c,&uStack_88,uVar4);
        local_8._0_1_ = 4;
        uStack_8c = 0xffffffff;
        uStack_88 = extraout_ECX;
        QMetaObject::tr((QMetaObject *)&DAT_01118ff4,(char *)&uStack_88,"Delete network",0);
        local_8 = (undefined4 ******)CONCAT31(local_8._1_3_,3);
        FUN_004c7080();
        QString::~QString(local_4c);
        QString::~QString(local_50);
        this = local_54;
      }
      QString::~QString(this);
    }
  }
  puVar2 = local_38;
  LOCK();
  local_38 = (undefined4 *)0x0;
  UNLOCK();
  if (puVar2 == (undefined4 *)0x0) {
    ExceptionList = local_10;
    return;
  }
  LOCK();
  piVar6 = puVar2 + 1;
  iVar1 = *piVar6;
  *piVar6 = *piVar6 + -1;
  UNLOCK();
  if (iVar1 + -1 < 0) {
    dwErrCode = GetLastError();
    uStack_78 = (undefined4 *******)0x4ccd45;
    (**(code **)*puVar2)();
    uStack_78 = (undefined4 *******)0x4ccd4c;
    SetLastError(dwErrCode);
    ExceptionList = local_10;
    return;
  }
  ExceptionList = local_10;
  return;
}

