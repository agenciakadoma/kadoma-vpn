// rea decompile_all
// name: FUN_004665b0
// address: 0x4665b0
// body: available
// range: 0x4665b0-0x4667d0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QString * FUN_004665b0(QString *param_1,undefined4 param_2,char param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  QString *pQVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 uStack_5c;
  QString **ppQStack_58;
  int *piStack_54;
  undefined4 *puStack_50;
  QString aQStack_42 [2];
  QString *local_30;
  QTypedArrayData<unsigned_short> *local_2c;
  undefined4 local_28;
  char local_21;
  QTypedArrayData<unsigned_short> *local_20;
  int local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059e651;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(aQStack_42 + 0x3e);
  ExceptionList = &local_10;
  local_30 = param_1;
  local_21 = param_3;
  if (DAT_0112ddb4 == 0) {
    QString::QString(param_1);
    ExceptionList = local_10;
    return param_1;
  }
  local_28 = 0;
  puStack_50 = &local_18;
  local_18 = 0;
  piStack_54 = (int *)0x46661c;
  FUN_00465ba0();
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  iVar2 = QListData::size((QListData *)&local_18);
  if (0 < iVar2) {
    piVar3 = (int *)FUN_00433ea0();
    if ((*piVar3 != 1) && (*piVar3 != 0)) {
      FUN_0045d7a0();
    }
    QListData::begin((QListData *)&local_18);
    puStack_50 = (undefined4 *)0x466673;
    FUN_00465da0();
    local_8._0_1_ = 1;
    if (*(int *)(local_1c + 4) != 0) {
      puStack_50 = (undefined4 *)0x466694;
      QString::QString(aQStack_42 + -6,(QString *)&local_1c);
      cVar1 = FUN_004611e0();
      if (cVar1 != '\0') {
        puStack_50 = (undefined4 *)0x4666b6;
        local_20 = QString::fromAscii_helper("%2:/emoji svgs/Chat/emojiSvgs/%1.svg",0x24);
        pcVar6 = "qrc";
        local_8._0_1_ = 2;
        if (local_21 == '\0') {
          pcVar6 = "";
        }
        pcVar5 = pcVar6;
        do {
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        puStack_50 = (undefined4 *)0x4666e3;
        local_2c = QString::fromAscii_helper(pcVar6,(int)pcVar5 - (int)(pcVar6 + 1));
        local_28._0_1_ = 0x20;
        local_8._0_1_ = 3;
        puStack_50 = (undefined4 *)0x4666fc;
        QChar::QChar((QChar *)(aQStack_42 + -6));
        piStack_54 = &local_1c;
        puStack_50 = (undefined4 *)0x0;
        ppQStack_58 = &local_30;
        uStack_5c = 0x466711;
        pQVar4 = (QString *)QString::arg((QString *)&local_20);
        local_28 = CONCAT31(local_28._1_3_,0x20);
        local_8 = CONCAT31(local_8._1_3_,4);
        QChar::QChar((QChar *)&uStack_5c,local_28);
        QString::arg(pQVar4,param_1,&local_2c,0);
        QString::~QString((QString *)&local_30);
        QString::~QString((QString *)&local_2c);
        QString::~QString((QString *)&local_20);
        QString::~QString((QString *)&local_1c);
        FUN_0045d620();
        ExceptionList = local_10;
        return param_1;
      }
    }
    QString::~QString((QString *)&local_1c);
  }
  QString::QString(param_1);
  local_8 = 5;
  piVar3 = (int *)FUN_00433ea0();
  if (*piVar3 != 0) {
    if (*piVar3 == -1) {
      ExceptionList = local_10;
      return param_1;
    }
    piVar3 = (int *)FUN_00433eb0();
    LOCK();
    iVar2 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar2 != 1) {
      ExceptionList = local_10;
      return param_1;
    }
  }
  FUN_0045d740();
  ExceptionList = local_10;
  return param_1;
}

