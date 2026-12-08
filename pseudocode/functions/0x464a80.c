// rea decompile_all
// name: FUN_00464a80
// address: 0x464a80
// body: available
// range: 0x464a80-0x464bdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00464a80(int *param_1)

{
  QHashData *this;
  uint uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint local_2c;
  QByteArray local_28 [4];
  undefined4 local_24;
  QByteArray local_20 [4];
  uint local_1c;
  uint local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059e2a9;
  local_10 = ExceptionList;
  uVar1 = DAT_011299cc ^ (uint)(local_20 + 0x1c);
  ExceptionList = &local_10;
  local_1c = 0;
  local_2c = 0x101;
  QByteArray::QByteArray(local_28,"TitleRole",-1);
  local_8 = 1;
  local_24 = 0x102;
  QByteArray::QByteArray(local_20,"ItemsModelRole",-1);
  local_8 = 2;
  *param_1 = (int)shared_null_exref;
  FUN_0043c900(uVar1);
  QHashData::rehash((QHashData *)*param_1,-2);
  puVar3 = &local_2c;
  do {
    FUN_0043c900();
    this = (QHashData *)*param_1;
    local_18 = *(uint *)(this + 0x1c) ^ *puVar3;
    local_14 = (undefined4 *)FUN_0043c9d0(puVar3,local_18);
    if ((QHashData *)*local_14 == this) {
      if (*(int *)(this + 0x18) <= *(int *)(this + 0xc)) {
        QHashData::rehash(this,*(short *)(this + 0x16) + 1);
        local_14 = (undefined4 *)FUN_0043c9d0(puVar3,local_18);
      }
      puVar2 = QHashData::allocateNode((QHashData *)*param_1,4);
      *puVar2 = *local_14;
      puVar2[1] = local_18;
      puVar2[2] = *puVar3;
      QByteArray::QByteArray((QByteArray *)(puVar2 + 3),(QByteArray *)(puVar3 + 1));
      *local_14 = puVar2;
      *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
    }
    else {
      QByteArray::operator=((QByteArray *)((QHashData *)*local_14 + 0xc),(QByteArray *)(puVar3 + 1))
      ;
    }
    puVar3 = puVar3 + 2;
  } while (puVar3 != &local_1c);
  local_1c = 1;
  local_8 = local_8 & 0xffffff00;
  _eh_vector_destructor_iterator_(&local_2c,8,2,FUN_0043bdf0);
  ExceptionList = local_10;
  return param_1;
}

