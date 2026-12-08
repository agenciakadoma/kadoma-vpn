// rea decompile_all
// name: FUN_00572480
// address: 0x572480
// body: available
// range: 0x572480-0x57299c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QString * FUN_00572480(QString *param_1,undefined4 param_2,int param_3,int param_4)

{
  QString *pQVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  code *pcVar2;
  undefined4 uStack_58;
  char *pcVar3;
  undefined ***pppuStack_44;
  uint uStack_40;
  undefined **local_30;
  QString local_2c [4];
  undefined **local_28;
  QString local_24 [8];
  int local_1c;
  QString local_18 [4];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005bb200;
  local_10 = ExceptionList;
  uStack_40 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  switch(param_2) {
  case 1:
    if (param_3 == 0) goto switchD_005724bd_caseD_0;
    pppuStack_44 = &local_30;
    FUN_0056bc90();
    pppuStack_44 = (undefined ***)0xffffffff;
    local_8 = 8;
    uStack_58 = 0x5726da;
    pQVar1 = (QString *)
             QCoreApplication::translate((char *)&local_1c,"CChatModelItem","%1 created the chat",0)
    ;
    local_8 = CONCAT31(local_8._1_3_,9);
    QChar::QChar((QChar *)&pppuStack_44);
    uStack_58 = 0x572704;
    QString::arg(pQVar1);
    pQVar1 = (QString *)&local_1c;
    break;
  case 3:
    if ((param_3 == 0) || (param_4 == 0)) goto switchD_005724bd_caseD_0;
    pppuStack_44 = &local_30;
    local_14 = FUN_0056bc90();
    pppuStack_44 = &local_28;
    local_8 = 0;
    FUN_0056bc90();
    pppuStack_44 = (undefined ***)0xffffffff;
    local_8._0_1_ = 1;
    uStack_58 = 0x57251a;
    pQVar1 = (QString *)
             QCoreApplication::translate
                       ((char *)&local_1c,"CChatModelItem","%1 restricted user %2",0);
    local_8._0_1_ = 2;
    QChar::QChar((QChar *)&pppuStack_44);
    uStack_58 = 0x572546;
    pQVar1 = (QString *)QString::arg(pQVar1);
    local_8 = CONCAT31(local_8._1_3_,3);
    uStack_58 = extraout_ECX;
    QChar::QChar((QChar *)&uStack_58,0x20);
    QString::arg(pQVar1,param_1,local_14 + 4,0);
    QString::~QString(local_18);
    QString::~QString((QString *)&local_1c);
    local_28 = FamRT::CUniversalString::vftable;
    pQVar1 = local_24;
    break;
  case 4:
    if ((param_3 != 0) && (param_4 != 0)) {
      pppuStack_44 = &local_28;
      local_1c = FUN_0056bc90();
      pppuStack_44 = &local_30;
      local_8 = 4;
      FUN_0056bc90();
      pppuStack_44 = (undefined ***)0xffffffff;
      local_8._0_1_ = 5;
      uStack_58 = 0x572609;
      pQVar1 = (QString *)
               QCoreApplication::translate
                         ((char *)&local_14,"CChatModelItem","%1 removed restriction from user %2",0
                         );
      local_8._0_1_ = 6;
      QChar::QChar((QChar *)&pppuStack_44);
      uStack_58 = 0x572635;
      pQVar1 = (QString *)QString::arg(pQVar1);
      local_8 = CONCAT31(local_8._1_3_,7);
      QChar::QChar((QChar *)&uStack_58,0x20);
      QString::arg(pQVar1,param_1,local_1c + 4,0);
      QString::~QString(local_18);
      QString::~QString((QString *)&local_14);
      local_30 = FamRT::CUniversalString::vftable;
      QString::~QString(local_2c);
      local_28 = FamRT::CUniversalString::vftable;
      QString::~QString(local_24);
      ExceptionList = local_10;
      return param_1;
    }
  case 0:
  case 2:
  case 5:
  case 6:
switchD_005724bd_caseD_0:
    pppuStack_44 = (undefined ***)0x572864;
    QString::QString(param_1);
    ExceptionList = local_10;
    return param_1;
  case 7:
    pcVar3 = "Incompatible Version";
    goto LAB_00572977;
  default:
    pcVar3 = 
    "The message is not supported in your version of Radmin VPN. Please update to the latest version."
    ;
LAB_00572977:
    pppuStack_44 = (undefined ***)0xffffffff;
    uStack_58 = 0x572986;
    QCoreApplication::translate((char *)param_1,"CChatModelItem",pcVar3,0);
    ExceptionList = local_10;
    return param_1;
  case 0x8a:
    if (param_3 == 0) goto switchD_005724bd_caseD_0;
    if (param_4 != 0) {
      pppuStack_44 = &local_28;
      local_1c = FUN_0056bc90();
      pppuStack_44 = &local_30;
      local_8 = 10;
      FUN_0056bc90();
      pppuStack_44 = (undefined ***)0xffffffff;
      local_8._0_1_ = 0xb;
      uStack_58 = 0x572772;
      pQVar1 = (QString *)
               QCoreApplication::translate((char *)&local_14,"CChatModelItem","%1 added %2",0);
      local_8._0_1_ = 0xc;
      QChar::QChar((QChar *)&pppuStack_44);
      pcVar2 = arg_exref;
      uStack_58 = 0x57279e;
      QString::arg(pQVar1);
      local_8 = CONCAT31(local_8._1_3_,0xd);
      uStack_58 = extraout_ECX_00;
      QChar::QChar((QChar *)&uStack_58,0x20);
LAB_005727b7:
      (*pcVar2)(param_1,local_1c + 4,0);
      QString::~QString(local_18);
      QString::~QString((QString *)&local_14);
      local_30 = FamRT::CUniversalString::vftable;
      QString::~QString(local_2c);
      local_28 = FamRT::CUniversalString::vftable;
      pQVar1 = local_24;
      goto LAB_00572599;
    }
    pppuStack_44 = &local_30;
    FUN_0056bc90();
    pppuStack_44 = (undefined ***)0xffffffff;
    local_8 = 0xe;
    uStack_58 = 0x572822;
    pQVar1 = (QString *)
             QCoreApplication::translate((char *)&local_1c,"CChatModelItem","%1 joined",0);
    local_8 = CONCAT31(local_8._1_3_,0xf);
    QChar::QChar((QChar *)&pppuStack_44);
    uStack_58 = 0x57284c;
    QString::arg(pQVar1);
    pQVar1 = (QString *)&local_1c;
    break;
  case 0x8b:
    if (param_3 == 0) goto switchD_005724bd_caseD_0;
    if (param_4 != 0) {
      pppuStack_44 = &local_28;
      local_1c = FUN_0056bc90();
      pppuStack_44 = &local_30;
      local_8 = 0x10;
      FUN_0056bc90();
      pppuStack_44 = (undefined ***)0xffffffff;
      local_8._0_1_ = 0x11;
      uStack_58 = 0x5728c6;
      pQVar1 = (QString *)
               QCoreApplication::translate((char *)&local_14,"CChatModelItem","%1 removed %2",0);
      local_8._0_1_ = 0x12;
      QChar::QChar((QChar *)&pppuStack_44);
      pcVar2 = arg_exref;
      uStack_58 = 0x5728f2;
      QString::arg(pQVar1);
      local_8 = CONCAT31(local_8._1_3_,0x13);
      uStack_58 = extraout_ECX_01;
      QChar::QChar((QChar *)&uStack_58,0x20);
      goto LAB_005727b7;
    }
    pppuStack_44 = &local_30;
    FUN_0056bc90();
    pppuStack_44 = (undefined ***)0xffffffff;
    local_8 = 0x14;
    uStack_58 = 0x57293c;
    pQVar1 = (QString *)QCoreApplication::translate((char *)&local_1c,"CChatModelItem","%1 left",0);
    local_8 = CONCAT31(local_8._1_3_,0x15);
    QChar::QChar((QChar *)&pppuStack_44);
    uStack_58 = 0x572966;
    QString::arg(pQVar1);
    pQVar1 = (QString *)&local_1c;
  }
  QString::~QString(pQVar1);
  local_30 = FamRT::CUniversalString::vftable;
  pQVar1 = local_2c;
LAB_00572599:
  QString::~QString(pQVar1);
  ExceptionList = local_10;
  return param_1;
}

