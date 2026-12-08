// rea decompile_all
// name: FUN_0047e4a0
// address: 0x47e4a0
// body: available
// range: 0x47e4a0-0x47e622 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0047e4a0(int *param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  QModelIndex *pQVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined4 uVar6;
  undefined1 local_6c [16];
  undefined1 local_5c [16];
  QModelIndex local_4c [16];
  QModelIndex local_3c [23];
  char local_25;
  QModelIndex local_24 [16];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a167e;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (uint)(local_24 + 0x20);
  ExceptionList = &local_10;
  local_14 = uVar2;
  FUN_0047e730(local_24,param_1);
  *(undefined1 *)(in_ECX + 0x11) = 1;
  if (*(int *)(*param_1 + 4) == 0) goto LAB_0047e5fa;
  bVar1 = QModelIndex::isValid(local_24);
  if (bVar1) {
    local_25 = '\0';
    if (*(char *)(in_ECX + 0x12) == '\0') {
      iVar3 = QModelIndex::row(local_24);
      if (iVar3 != 0) goto LAB_0047e512;
    }
    else {
LAB_0047e512:
      pQVar4 = (QModelIndex *)QModelIndex::QModelIndex(local_3c);
      iVar3 = QModelIndex::row(local_24);
      QAbstractItemModel::removeRow((QAbstractItemModel *)(in_ECX + 0x14),iVar3,pQVar4);
      local_25 = '\x01';
    }
    if (*(char *)(in_ECX + 0x12) != '\0') {
      bVar1 = QWidget::isVisible((QWidget *)(in_ECX + 0x1c));
      if (bVar1) {
        iVar3 = *(int *)(in_ECX + 0x14);
        uVar5 = QModelIndex::QModelIndex(local_3c);
        iVar3 = (**(code **)(iVar3 + 0x38))(uVar5);
        if (iVar3 != 0) {
          FUN_0047f420();
          goto LAB_0047e5d5;
        }
      }
      if (*(char *)(in_ECX + 0x12) != '\0') goto LAB_0047e5d5;
    }
    if (local_25 != '\0') {
      pQVar4 = (QModelIndex *)QModelIndex::QModelIndex(local_3c);
      QStandardItemModel::insertRow((QStandardItemModel *)(in_ECX + 0x14),0,pQVar4);
      QVariant::QVariant((QVariant *)local_3c,10,param_1,0);
      iVar3 = *(int *)(in_ECX + 0x14);
      pQVar4 = local_3c;
      uVar6 = 2;
      local_8 = 0;
      uVar5 = QModelIndex::QModelIndex(local_4c);
      uVar5 = (**(code **)(iVar3 + 0x2c))(local_5c,0,0,uVar5,pQVar4,uVar6);
      (**(code **)(iVar3 + 0x48))(uVar5);
      local_8 = 0xffffffff;
      QVariant::~QVariant((QVariant *)local_3c);
    }
  }
LAB_0047e5d5:
  pQVar4 = (QModelIndex *)FUN_0047e8f0(local_6c);
  bVar1 = QModelIndex::isValid(pQVar4);
  if ((!bVar1) && (*(char *)(in_ECX + 0x12) == '\0')) {
    FUN_0047ea70(0);
  }
LAB_0047e5fa:
  FUN_0047eb30(uVar2);
  *(undefined1 *)(in_ECX + 0x11) = 0;
  ExceptionList = local_10;
  return;
}

