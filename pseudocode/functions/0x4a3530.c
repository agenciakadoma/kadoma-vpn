// rea decompile_all
// name: FUN_004a3530
// address: 0x4a3530
// body: available
// range: 0x4a3530-0x4a37a8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004a3530(int param_1,int param_2,uint param_3,QString *param_4)

{
  QString *this;
  int iVar1;
  bool bVar2;
  QString *pQVar3;
  QString *pQVar4;
  int iVar5;
  int local_30;
  int local_2c;
  undefined4 *local_28;
  int local_24;
  QString *local_20;
  QString local_1c [4];
  QString local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar1 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a698b;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  local_20 = param_4;
  local_30 = param_3 - 1;
  local_2c = local_30 >> 1;
  if (param_2 < local_2c) {
    do {
      iVar5 = param_2 * 2 + 2;
      pQVar4 = *(QString **)(param_1 + iVar5 * 4);
      QString::QString(local_1c,*(QString **)(param_1 + -4 + iVar5 * 4));
      local_8 = 0;
      pQVar3 = (QString *)QString::toLower(local_1c);
      QString::QString(local_18,pQVar4);
      local_8 = CONCAT31(local_8._1_3_,2);
      pQVar4 = (QString *)QString::toLower(local_18);
      bVar2 = operator<(pQVar4,pQVar3);
      QString::~QString((QString *)&local_24);
      QString::~QString(local_18);
      QString::~QString((QString *)&local_28);
      local_8 = 0xffffffff;
      QString::~QString(local_1c);
      if (bVar2) {
        iVar5 = param_2 * 2 + 1;
      }
      pQVar4 = *(QString **)(param_1 + iVar5 * 4);
      pQVar3 = *(QString **)(param_1 + param_2 * 4);
      QString::operator=(pQVar3,pQVar4);
      QString::operator=(pQVar3 + 4,pQVar4 + 4);
      QIcon::operator=((QIcon *)(pQVar3 + 8),(QIcon *)(pQVar4 + 8));
      param_2 = iVar5;
    } while (iVar5 < local_2c);
  }
  pQVar4 = local_20;
  if ((param_2 == local_2c) && ((param_3 & 1) == 0)) {
    pQVar3 = *(QString **)(param_1 + -4 + param_3 * 4);
    this = *(QString **)(param_1 + param_2 * 4);
    QString::operator=(this,pQVar3);
    QString::operator=(this + 4,pQVar3 + 4);
    QIcon::operator=((QIcon *)(this + 8),(QIcon *)(pQVar3 + 8));
    param_2 = local_30;
  }
  while (iVar1 < param_2) {
    local_24 = param_2 + -1 >> 1;
    pQVar3 = *(QString **)(param_1 + local_24 * 4);
    local_28 = (undefined4 *)(param_1 + local_24 * 4);
    QString::QString(local_18,pQVar4);
    local_8 = 3;
    pQVar4 = (QString *)QString::toLower(local_18);
    QString::QString(local_1c,pQVar3);
    local_8 = CONCAT31(local_8._1_3_,5);
    pQVar3 = (QString *)QString::toLower(local_1c);
    bVar2 = operator<(pQVar3,pQVar4);
    QString::~QString((QString *)&local_30);
    QString::~QString(local_1c);
    QString::~QString((QString *)&local_2c);
    local_8 = 0xffffffff;
    QString::~QString(local_18);
    if (!bVar2) break;
    pQVar4 = (QString *)*local_28;
    pQVar3 = *(QString **)(param_1 + param_2 * 4);
    QString::operator=(pQVar3,pQVar4);
    QString::operator=(pQVar3 + 4,pQVar4 + 4);
    QIcon::operator=((QIcon *)(pQVar3 + 8),(QIcon *)(pQVar4 + 8));
    pQVar4 = local_20;
    param_2 = local_24;
  }
  pQVar3 = local_20;
  pQVar4 = *(QString **)(param_1 + param_2 * 4);
  QString::operator=(pQVar4,local_20);
  QString::operator=(pQVar4 + 4,pQVar3 + 4);
  QIcon::operator=((QIcon *)(pQVar4 + 8),(QIcon *)(pQVar3 + 8));
  ExceptionList = local_10;
  return;
}

