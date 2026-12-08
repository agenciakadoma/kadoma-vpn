// rea decompile_all
// name: FUN_00461630
// address: 0x461630
// body: available
// range: 0x461630-0x461721 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QVariant * FUN_00461630(QVariant *param_1,QModelIndex *param_2,int param_3)

{
  QModelIndex *this;
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  int in_ECX;
  QModelIndex local_20 [16];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  this = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059d90e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  bVar1 = QModelIndex::isValid(param_2);
  if (bVar1) {
    uVar2 = QModelIndex::QModelIndex(local_20);
    iVar3 = FUN_00464be0(uVar2);
    iVar4 = QModelIndex::row(this);
    if (iVar4 < iVar3) {
      if (param_3 == 0x101) {
        QModelIndex::row(this);
        pvVar5 = (void *)FUN_0045d320(&param_3);
        local_8 = 0;
        QVariant::QVariant(param_1,10,pvVar5,0);
        QString::~QString((QString *)&param_3);
        ExceptionList = local_10;
        return param_1;
      }
      if (param_3 == 0x102) {
        iVar3 = QModelIndex::row(this);
        param_2 = *(QModelIndex **)
                   (*(int *)(*(int *)(in_ECX + 0x4c) + 0xc) + iVar3 * 4 + *(int *)(in_ECX + 0x4c));
        QVariant::QVariant(param_1,0x27,&param_2,1);
        ExceptionList = local_10;
        return param_1;
      }
    }
  }
  QVariant::QVariant(param_1);
  ExceptionList = local_10;
  return param_1;
}

