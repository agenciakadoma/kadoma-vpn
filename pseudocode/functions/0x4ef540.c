// rea decompile_all
// name: FUN_004ef540
// address: 0x4ef540
// body: available
// range: 0x4ef540-0x4ef6fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QVariant * FUN_004ef540(QVariant *param_1,QUrl *param_2,QUrl *param_3)

{
  int iVar1;
  bool bVar2;
  QString *pQVar3;
  int *piVar4;
  undefined4 uVar5;
  QTextEdit *in_ECX;
  undefined4 uStack_6c;
  QSize local_4c [8];
  QString local_44 [4];
  undefined4 local_40;
  QVariant *local_3c;
  QTextEdit *local_38;
  char local_31;
  QSize local_30 [8];
  QImage local_28 [16];
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b0631;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_28 + 0x24);
  ExceptionList = &local_10;
  local_3c = param_1;
  local_18 = 0;
  local_40 = 0;
  local_38 = in_ECX;
  if (param_2 == (QUrl *)0x2) {
    pQVar3 = (QString *)QUrl::scheme(param_3);
    local_8 = 0;
    local_18 = 1;
    local_40 = 1;
    uStack_6c = 0x4ef5b4;
    bVar2 = QString::operator==(pQVar3);
    if (bVar2) {
      pQVar3 = (QString *)QUrl::host(param_3);
      local_18 = 3;
      uStack_6c = 5;
      bVar2 = QString::operator==(pQVar3);
      local_31 = '\x01';
      if (bVar2) goto LAB_004ef5f0;
    }
  }
  local_31 = '\0';
LAB_004ef5f0:
  if ((local_18 & 2) != 0) {
    local_18 = local_18 & 0xfffffffd;
    QString::~QString(local_44);
  }
  local_8 = 0xffffffff;
  if ((local_18 & 1) != 0) {
    QString::~QString((QString *)&local_3c);
  }
  if (local_31 == '\0') {
    uStack_6c = 0x4ef6dc;
    QTextEdit::loadResource(local_38,(int)param_1,param_2);
  }
  else {
    QUrl::path(param_3);
    local_8 = 1;
    QChar::QChar((QChar *)&uStack_6c,0x2f);
    bVar2 = QString::startsWith((QString *)&local_18);
    if (bVar2) {
      QString::remove((QString *)&local_18,0,1);
    }
    QSize::QSize(local_30);
    piVar4 = (int *)FUN_00471680();
    iVar1 = *piVar4;
    uVar5 = QSize::QSize(local_4c);
    (**(code **)(iVar1 + 0xc))(local_28,&local_18,local_30,uVar5);
    local_8 = CONCAT31(local_8._1_3_,2);
    bVar2 = QImage::isNull(local_28);
    if (bVar2) {
      QVariant::QVariant(param_1);
    }
    else {
      QImage::operator_class_QVariant(local_28);
    }
    QImage::~QImage(local_28);
    QString::~QString((QString *)&local_18);
  }
  ExceptionList = local_10;
  return param_1;
}

