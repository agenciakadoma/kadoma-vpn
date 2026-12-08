// rea decompile_all
// name: FUN_0049c160
// address: 0x49c160
// body: available
// range: 0x49c160-0x49c31a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QAction * FUN_0049c160(QObject *param_1,bool param_2)

{
  QAction *pQVar1;
  QString *pQVar2;
  QIcon *pQVar3;
  QString *in_ECX;
  uint uVar4;
  QVariant local_4c [16];
  QAction *local_3c;
  QString *local_38;
  QIcon local_34 [4];
  QIcon local_30 [4];
  QObject *local_2c;
  QString local_28 [4];
  uint local_24;
  QTypedArrayData<unsigned_short> *local_20;
  QTypedArrayData<unsigned_short> *local_1c;
  QString local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a58f8;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  uVar4 = 0;
  local_24 = 0;
  local_2c = param_1;
  if (*(int *)(*(int *)(in_ECX + 4) + 4) == 0) {
    pQVar1 = (QAction *)0x0;
  }
  else {
    local_38 = in_ECX;
    local_20 = QString::fromAscii_helper("&&",2);
    local_8 = 0;
    local_1c = QString::fromAscii_helper("&",1);
    local_8._0_1_ = 1;
    pQVar2 = (QString *)QString::simplified(in_ECX);
    local_8._0_1_ = 2;
    pQVar2 = QString::replace(pQVar2,(QString *)&local_1c,(QString *)&local_20,1);
    QString::QString(local_18,pQVar2);
    QString::~QString(local_28);
    QString::~QString((QString *)&local_1c);
    QString::~QString((QString *)&local_20);
    pQVar1 = (QAction *)FUN_00595419(8,&DAT_010bba89);
    local_8._0_1_ = 7;
    local_3c = pQVar1;
    if (pQVar1 == (QAction *)0x0) {
      pQVar1 = (QAction *)0x0;
    }
    else {
      if (param_2 == false) {
        pQVar3 = (QIcon *)QIcon::QIcon(local_30,(QIcon *)(in_ECX + 8));
        local_8._0_1_ = 9;
        local_8._1_3_ = 0;
        uVar4 = 2;
      }
      else {
        pQVar3 = (QIcon *)QIcon::QIcon(local_34);
        local_8._0_1_ = 8;
        uVar4 = 1;
      }
      local_24 = uVar4;
      QAction::QAction(pQVar1,pQVar3,local_18,local_2c);
      *(undefined ***)pQVar1 = QAction::vftable;
    }
    if ((uVar4 & 2) != 0) {
      uVar4 = uVar4 & 0xfffffffd;
      QIcon::~QIcon(local_30);
    }
    local_8 = 6;
    if ((uVar4 & 1) != 0) {
      QIcon::~QIcon(local_34);
    }
    if (pQVar1 != (QAction *)0x0) {
      QAction::setCheckable(pQVar1,param_2);
      QVariant::QVariant(local_4c,local_38 + 4);
      local_8._0_1_ = 0xc;
      QAction::setData(pQVar1,local_4c);
      local_8 = CONCAT31(local_8._1_3_,6);
      QVariant::~QVariant(local_4c);
      QAction::setToolTip(pQVar1,local_38 + 4);
    }
    QString::~QString(local_18);
  }
  ExceptionList = local_10;
  return pQVar1;
}

