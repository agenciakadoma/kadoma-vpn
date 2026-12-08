// rea decompile_all
// name: FUN_00476830
// address: 0x476830
// body: available
// range: 0x476830-0x4769ae inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00476830(uint param_1,int param_2,QString param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  QStandardItem *pQVar6;
  undefined4 uVar7;
  QStandardItemModel *in_ECX;
  QVariant local_28 [16];
  int local_18;
  QStandardItem *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar2 = param_1;
  puStack_c = &LAB_005a02d2;
  local_10 = ExceptionList;
  uVar3 = DAT_011299cc ^ (uint)(local_28 + 0x24);
  ExceptionList = &local_10;
  iVar1 = *(int *)(in_ECX + 0x10);
  uVar4 = 0;
  local_8 = 0;
  local_18 = param_2;
  if (*(int *)(iVar1 + 0x18) != 0) {
    uVar4 = *(uint *)(iVar1 + 0x1c) ^ (param_1 >> 0x1f | param_2 << 1) ^ param_1;
  }
  piVar5 = (int *)FUN_00476e30(&param_1,uVar4);
  if (*piVar5 == iVar1) {
    pQVar6 = (QStandardItem *)FUN_00595419(8,&DAT_010bba89,uVar3);
    local_8._0_1_ = 1;
    local_14 = pQVar6;
    if (pQVar6 == (QStandardItem *)0x0) {
      pQVar6 = (QStandardItem *)0x0;
    }
    else {
      QStandardItem::QStandardItem(pQVar6);
      *(undefined ***)pQVar6 = QStandardItem::vftable;
    }
    local_8 = (uint)local_8._1_3_ << 8;
    if (pQVar6 != (QStandardItem *)0x0) {
      uVar7 = FUN_004763e0(local_28,&param_1);
      local_8._0_1_ = 2;
      (**(code **)(*(int *)pQVar6 + 8))(uVar7,0x101);
      local_8 = (uint)local_8._1_3_ << 8;
      QVariant::~QVariant(local_28);
      QVariant::QVariant(local_28,&param_3);
      local_8._0_1_ = 3;
      (**(code **)(*(int *)pQVar6 + 8))(local_28,0x100);
      local_8 = (uint)local_8._1_3_ << 8;
      QVariant::~QVariant(local_28);
      QStandardItemModel::appendRow(in_ECX,pQVar6);
      if (((byte)DAT_0112dc40 & 1) != 0) {
        FUN_00451770(&DAT_01112030,&DAT_005dada0,*(undefined4 *)(in_ECX + 8),
                     *(undefined4 *)(in_ECX + 0xc),param_1,param_2);
      }
      FUN_004769b0();
      FUN_004769d0(param_1,param_2);
    }
  }
  else {
    FUN_004773f0(uVar2,local_18);
  }
  QString::~QString(&param_3);
  ExceptionList = local_10;
  return;
}

