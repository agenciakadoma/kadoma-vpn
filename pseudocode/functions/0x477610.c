// rea decompile_all
// name: FUN_00477610
// address: 0x477610
// body: available
// range: 0x477610-0x47772a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_00477610(undefined4 *param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  QVariant *this;
  int *in_ECX;
  int iVar5;
  QModelIndex local_64 [16];
  QModelIndex local_54 [16];
  QVariant local_44 [16];
  undefined4 *local_34;
  QString local_30 [4];
  undefined4 local_2c;
  undefined4 *local_28;
  QModelIndex local_24 [16];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005a0480;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (uint)(local_24 + 0x20);
  ExceptionList = &local_10;
  local_34 = param_1;
  local_28 = param_1;
  *param_1 = 0;
  *param_1 = shared_null_exref;
  iVar4 = *in_ECX;
  local_8 = 0;
  iVar5 = 0;
  local_2c = 1;
  local_14 = uVar2;
  uVar3 = QModelIndex::QModelIndex(local_54);
  iVar4 = (**(code **)(iVar4 + 0x38))(uVar3,uVar2);
  if (0 < iVar4) {
    do {
      iVar4 = *in_ECX;
      uVar3 = QModelIndex::QModelIndex(local_64);
      (**(code **)(iVar4 + 0x2c))(local_24,iVar5,0,uVar3);
      bVar1 = QModelIndex::isValid(local_24);
      if (bVar1) {
        this = (QVariant *)QModelIndex::data(local_24,(int)local_44);
        local_8 = 1;
        uVar3 = QVariant::toString(this);
        local_8._0_1_ = 2;
        FUN_00436b30(uVar3);
        QString::~QString(local_30);
        local_8 = (uint)local_8._1_3_ << 8;
        QVariant::~QVariant(local_44);
      }
      iVar4 = *in_ECX;
      iVar5 = iVar5 + 1;
      uVar3 = QModelIndex::QModelIndex(local_54);
      iVar4 = (**(code **)(iVar4 + 0x38))(uVar3);
    } while (iVar5 < iVar4);
  }
  ExceptionList = local_10;
  return local_28;
}

