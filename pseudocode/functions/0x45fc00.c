// rea decompile_all
// name: FUN_0045fc00
// address: 0x45fc00
// body: available
// range: 0x45fc00-0x45fd2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0045fc00(QString *param_1)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int *in_ECX;
  int iVar5;
  int iVar6;
  QJsonArray local_24 [12];
  QJsonArray *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059d45e;
  local_10 = ExceptionList;
  uVar3 = DAT_011299cc ^ (uint)(local_24 + 0x20);
  ExceptionList = &local_10;
  FUN_00461a30(uVar3);
  iVar4 = FUN_00461fd0(param_1);
  if (iVar4 != 0) {
    ExceptionList = local_10;
    return iVar4 + 0x10;
  }
  local_18 = (QJsonArray *)QJsonArray::QJsonArray(local_24);
  local_8 = 0;
  FUN_00461a30(uVar3);
  iVar6 = 0;
  bVar1 = true;
  iVar4 = *(int *)(*in_ECX + 0xc);
  iVar5 = *in_ECX + 8;
  if (iVar4 != 0) {
    do {
      local_14 = iVar4;
      bVar1 = operator<((QString *)(iVar4 + 0xc),param_1);
      if (bVar1) {
        iVar5 = *(int *)(iVar4 + 8);
      }
      else {
        iVar5 = *(int *)(iVar4 + 4);
        iVar6 = iVar4;
      }
      bVar1 = !bVar1;
      iVar4 = iVar5;
    } while (iVar5 != 0);
    if (iVar6 != 0) {
      bVar2 = operator<(param_1,(QString *)(iVar6 + 0xc));
      if (!bVar2) {
        QJsonArray::operator=((QJsonArray *)(iVar6 + 0x10),local_18);
        QJsonArray::~QJsonArray(local_24);
        ExceptionList = local_10;
        return iVar6 + 0x10;
      }
    }
    iVar5 = local_14;
  }
  iVar4 = FUN_00461510(param_1,local_18,iVar5,bVar1);
  QJsonArray::~QJsonArray(local_24);
  ExceptionList = local_10;
  return iVar4 + 0x10;
}

