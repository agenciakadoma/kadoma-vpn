// rea decompile_all
// name: FUN_004354e0
// address: 0x4354e0
// body: available
// range: 0x4354e0-0x4356b1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QString * FUN_004354e0(QString *param_1,QDateTime *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  QString *pQVar3;
  int *piVar4;
  float10 fVar5;
  QChar aQStack_56 [10];
  double local_38;
  QString local_30 [4];
  QString local_2c [4];
  QString *local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00597859;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_2c + 0x28);
  ExceptionList = &local_10;
  local_28 = param_1;
  bVar1 = QDateTime::isValid(param_2);
  if (bVar1) {
    QDate::currentDate();
    QDateTime::date(param_2);
    if ((local_1c == local_24) && (local_18 == local_20)) {
      QDateTime::time(param_2);
      uVar2 = FUN_00435490();
      local_8 = 0;
      pQVar3 = (QString *)
               QCoreApplication::translate((char *)local_30,"MessagesView","Today at %1",0);
      local_2c[0] = (QString)0x20;
      local_8 = CONCAT31(local_8._1_3_,1);
      QChar::QChar(aQStack_56 + -6);
      QString::arg(pQVar3,param_1,uVar2,0);
      QString::~QString(local_30);
      QString::~QString((QString *)&local_28);
    }
    else {
      piVar4 = (int *)QDate::addDays((QDate *)&local_24,CONCAT44(0xffffffff,&local_38));
      if ((local_1c == *piVar4) && (local_18 == piVar4[1])) {
        QDateTime::time(param_2);
        uVar2 = FUN_00435490();
        local_8 = 2;
        pQVar3 = (QString *)
                 QCoreApplication::translate((char *)local_30,"MessagesView","Yesterday at %1",0);
        local_28 = (QString *)CONCAT31(local_28._1_3_,0x20);
        local_8 = CONCAT31(local_8._1_3_,3);
        QChar::QChar(aQStack_56 + -10);
        QString::arg(pQVar3,param_1,uVar2,0);
        QString::~QString(local_30);
        QString::~QString(local_2c);
      }
      else {
        QDateTime::time(param_2);
        fVar5 = (float10)FUN_00436a80(local_1c,local_18);
        local_38 = (double)fVar5;
        FUN_00437500(param_1,local_38);
      }
    }
  }
  else {
    QString::QString(param_1);
  }
  ExceptionList = local_10;
  return param_1;
}

