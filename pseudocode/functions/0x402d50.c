// rea decompile_all
// name: FUN_00402d50
// address: 0x402d50
// body: available
// range: 0x402d50-0x402e74 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00402d50(void)

{
  ushort uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  QChar *pQVar5;
  QChar local_1c [2];
  QChar local_1a [2];
  QChar local_18 [2];
  QChar local_16 [2];
  undefined2 local_14 [2];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a1acf;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (uint)(local_14 + 8);
  ExceptionList = &local_10;
  QChar::QChar(local_1c,'\r');
  QChar::QChar(local_1a,'\n');
  QChar::QChar(local_18,'\t');
  pQVar5 = local_1c;
  DAT_0112de4c = shared_null_exref;
  local_8 = 0;
  FUN_004802e0(&DAT_0112de4c,pQVar5,local_16,uVar2);
  do {
    FUN_004806b0();
    uVar2 = *(uint *)(DAT_0112de4c + 0x1c);
    local_14[0] = *(undefined2 *)pQVar5;
    uVar1 = QChar::unicode((QChar *)local_14);
    uVar2 = uVar1 ^ uVar2;
    piVar3 = (int *)FUN_00480790(pQVar5,uVar2);
    if ((code *)*piVar3 == DAT_0112de4c) {
      if (*(int *)(DAT_0112de4c + 0x18) <= *(int *)(DAT_0112de4c + 0xc)) {
        QHashData::rehash((QHashData *)DAT_0112de4c,*(short *)(DAT_0112de4c + 0x16) + 1);
        piVar3 = (int *)FUN_00480790(pQVar5,uVar2);
      }
      piVar4 = QHashData::allocateNode((QHashData *)DAT_0112de4c,4);
      *piVar4 = *piVar3;
      piVar4[1] = uVar2;
      *(undefined2 *)(piVar4 + 2) = *(undefined2 *)pQVar5;
      *piVar3 = (int)piVar4;
      *(int *)(DAT_0112de4c + 0xc) = *(int *)(DAT_0112de4c + 0xc) + 1;
    }
    pQVar5 = pQVar5 + 2;
  } while (pQVar5 != local_16);
  _atexit(FUN_005ca450);
  ExceptionList = local_10;
  return;
}

