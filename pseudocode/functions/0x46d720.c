// rea decompile_all
// name: FUN_0046d720
// address: 0x46d720
// body: available
// range: 0x46d720-0x46d915 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_0046d720(QUrl *param_1)

{
  bool bVar1;
  QString *pQVar2;
  int iVar3;
  QChar *pQVar4;
  int *piVar5;
  undefined1 uVar6;
  int iVar7;
  QChar aQStackY_d4 [128];
  QString local_30 [6];
  QChar local_2a [6];
  QString local_24 [4];
  QStringList local_20 [4];
  int local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059f460;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_20 + 0x1c);
  ExceptionList = &local_10;
  if ((*(int *)(DAT_0112de20 + 0xc) == 0) || (bVar1 = QUrl::isValid(param_1), !bVar1)) {
    uVar6 = 0;
  }
  else {
    QUrl::toString(param_1);
    local_8 = 0;
    QUrl::fromUserInput(local_24);
    local_8._0_1_ = 2;
    QString::~QString(local_30);
    QUrl::host((QUrl *)local_24);
    local_8._0_1_ = 3;
    if (*(int *)(local_1c + 4) == 0) {
      uVar6 = 0;
    }
    else {
      pQVar2 = (QString *)QString::toLower((QString *)&local_1c);
      QString::operator=((QString *)&local_1c,pQVar2);
      QString::~QString(local_30);
      local_18 = 0;
      QChar::QChar(aQStackY_d4 + 0x84,0x2e);
      QString::split((QString *)&local_1c,&local_18);
      local_8._0_1_ = 4;
      iVar3 = QListData::size((QListData *)&local_18);
      if (1 < iVar3) {
        iVar7 = 0;
        iVar3 = QListData::size((QListData *)&local_18);
        if (0 < iVar3) {
          do {
            pQVar4 = (QChar *)FUN_0046d920();
            local_8._0_1_ = 5;
            QChar::QChar(local_2a,0x2e);
            QtPrivate::QStringList_join(local_20,pQVar4,(int)local_2a);
            local_8._0_1_ = 4;
            FUN_00434980();
            if (*(int *)(DAT_0112de20 + 0x18) != 0) {
              qHash((QString *)local_20,*(uint *)(DAT_0112de20 + 0x1c));
            }
            piVar5 = (int *)FUN_004373e0();
            if (*piVar5 != DAT_0112de20) {
              QString::~QString((QString *)local_20);
              uVar6 = 1;
              goto LAB_0046d8d0;
            }
            QString::~QString((QString *)local_20);
            iVar7 = iVar7 + 1;
            iVar3 = QListData::size((QListData *)&local_18);
          } while (iVar7 < iVar3);
        }
      }
      uVar6 = 0;
LAB_0046d8d0:
      FUN_00434980();
    }
    QString::~QString((QString *)&local_1c);
    QUrl::~QUrl((QUrl *)local_24);
  }
  ExceptionList = local_10;
  return uVar6;
}

