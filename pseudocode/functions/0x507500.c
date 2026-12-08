// rea decompile_all
// name: FUN_00507500
// address: 0x507500
// body: available
// range: 0x507500-0x5077b8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00507500(void)

{
  int iVar1;
  bool bVar2;
  void *pvVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  QString *pQVar7;
  int in_ECX;
  QChar aQStack_4a [2];
  QString local_34 [4];
  QTypedArrayData<unsigned_short> *local_30;
  QString local_2c [4];
  undefined4 local_28;
  QString local_24 [4];
  QTypedArrayData<unsigned_short> *local_20;
  QString local_1c [4];
  QString local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar3 = ExceptionList;
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b354a;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  local_28 = 0;
  iVar6 = 0;
  LOCK();
  iVar1 = *(int *)(in_ECX + 0x48);
  if (iVar1 == 0) {
    *(int *)(in_ECX + 0x48) = 0;
  }
  else {
    iVar6 = iVar1;
  }
  UNLOCK();
  if (iVar6 == 0) {
    ExceptionList = pvVar3;
    return;
  }
  QString::QString(local_1c);
  local_8 = 0;
  QString::QString(local_18);
  local_8._0_1_ = 1;
  if (*(int *)(in_ECX + 100) == 0) {
    pQVar7 = (QString *)FUN_004ed050();
    QString::operator=(local_18,pQVar7);
  }
  else {
    if (*(int *)(in_ECX + 0x68) == 1) {
      if ((*(int *)(in_ECX + 0x70) != -1) || (*(int *)(in_ECX + 0x74) != 0)) {
        bVar5 = *(int *)(in_ECX + 0x70) != 0;
        bVar2 = *(int *)(in_ECX + 0x74) != 0;
        if (bVar5 || bVar2) {
          QMetaObject::tr((QMetaObject *)&PTR_DAT_010aada0,(char *)local_34,"ms",0);
          local_8 = 3;
          local_28 = 0x22;
          local_30 = QString::fromAscii_helper("%1",2);
          local_8 = 4;
          local_28 = 0x26;
          QChar::QChar(aQStack_4a + -10,0x20);
          QString::arg((QString *)&local_30,local_24,*(undefined4 *)(in_ECX + 0x70),
                       *(undefined4 *)(in_ECX + 0x74),0,10);
          local_8._0_1_ = 5;
          local_8._1_3_ = 0;
          local_28 = 0x2e;
          pQVar7 = (QString *)FUN_00434b90(local_2c);
        }
        else {
          local_20 = QString::fromAscii_helper("<1",2);
          pQVar7 = (QString *)&local_20;
        }
        QString::operator=(local_1c,pQVar7);
        if (bVar5 || bVar2) {
          QString::~QString(local_2c);
          QString::~QString(local_24);
          QString::~QString((QString *)&local_30);
          QString::~QString(local_34);
        }
        local_8._0_1_ = 1;
        local_8._1_3_ = 0;
        if (!bVar5 && !bVar2) {
          QString::~QString((QString *)&local_20);
        }
        pQVar7 = (QString *)FUN_0045fdb0(local_24);
        QString::operator=(local_18,pQVar7);
        QString::~QString(local_24);
      }
      pQVar7 = (QString *)FUN_004ec6f0();
      local_8._0_1_ = 6;
      pQVar7 = (QString *)QString::toHtmlEscaped(pQVar7);
      local_8._0_1_ = 7;
      QString::append(local_18,pQVar7);
      QString::~QString(local_24);
      local_8._0_1_ = 1;
      pQVar7 = local_2c;
      goto LAB_0050775b;
    }
    FUN_004ecae0();
    local_8._0_1_ = 8;
    pQVar7 = (QString *)QString::toHtmlEscaped((QString *)&local_20);
    QString::operator=(local_18,pQVar7);
    QString::~QString(local_24);
    local_8._0_1_ = 1;
  }
  pQVar7 = (QString *)&local_20;
LAB_0050775b:
  QString::~QString(pQVar7);
  QString::operator=((QString *)(in_ECX + 0x80),local_18);
  cVar4 = FUN_00506ec0();
  if ((cVar4 != '\0') && (bVar5 = QToolTip::isVisible(), bVar5)) {
    FUN_00506d80();
  }
  QString::~QString(local_18);
  QString::~QString(local_1c);
  ExceptionList = local_10;
  return;
}

