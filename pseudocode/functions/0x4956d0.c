// rea decompile_all
// name: FUN_004956d0
// address: 0x4956d0
// body: available
// range: 0x4956d0-0x495889 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004956d0(int param_1,QString param_2,QString param_3)

{
  QListWidget *this;
  QListWidgetItem *pQVar1;
  QString *pQVar2;
  int iVar3;
  QSize *pQVar4;
  int in_ECX;
  Mode MVar5;
  State SVar6;
  QVariant local_38 [8];
  QSize local_30 [4];
  QListWidgetItem *local_2c;
  int local_28;
  int local_24;
  QString local_20 [4];
  uint local_1c;
  QIcon local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005a47c5;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  local_24 = param_1;
  local_1c = 0;
  local_8 = 0;
  local_28 = in_ECX;
  pQVar1 = (QListWidgetItem *)FUN_00595419(0x18,&DAT_010bba89,local_14);
  local_8._0_1_ = 2;
  local_2c = pQVar1;
  if (pQVar1 == (QListWidgetItem *)0x0) {
    pQVar1 = (QListWidgetItem *)0x0;
  }
  else {
    pQVar2 = (QString *)FUN_00495a70(local_20,param_1);
    local_8 = CONCAT31(local_8._1_3_,3);
    local_1c = 1;
    QListWidgetItem::QListWidgetItem(pQVar1,pQVar2,(QListWidget *)0x0,0);
    *(undefined ***)pQVar1 = QListWidgetItem::vftable;
  }
  local_8 = 1;
  if ((local_1c & 1) != 0) {
    QString::~QString(local_20);
  }
  iVar3 = FUN_00508f40(*(undefined4 *)(in_ECX + 0x8c));
  iVar3 = (int)((double)iVar3 * 2.75);
  pQVar4 = (QSize *)QSize::QSize(local_30,iVar3,iVar3);
  QAbstractItemView::setIconSize(*(QAbstractItemView **)(in_ECX + 0x8c),pQVar4);
  QIcon::QIcon(local_18);
  SVar6 = 1;
  MVar5 = 0;
  local_8._0_1_ = 5;
  pQVar4 = (QSize *)QSize::QSize(local_30,iVar3,iVar3);
  QIcon::addFile(local_18,&param_2,pQVar4,MVar5,SVar6);
  SVar6 = 1;
  MVar5 = 3;
  pQVar4 = (QSize *)QSize::QSize(local_30,iVar3,iVar3);
  QIcon::addFile(local_18,&param_3,pQVar4,MVar5,SVar6);
  QListWidgetItem::setIcon(pQVar1,local_18);
  QListWidgetItem::setFlags(pQVar1,0x21);
  QVariant::QVariant(local_38,local_24);
  local_8._0_1_ = 6;
  (**(code **)(*(int *)pQVar1 + 0x10))(0x100,local_38);
  local_8 = CONCAT31(local_8._1_3_,5);
  QVariant::~QVariant(local_38);
  this = *(QListWidget **)(local_28 + 0x8c);
  iVar3 = QListWidget::count(this);
  QListWidget::insertItem(this,iVar3,pQVar1);
  QIcon::~QIcon(local_18);
  QString::~QString(&param_2);
  QString::~QString(&param_3);
  ExceptionList = local_10;
  return;
}

