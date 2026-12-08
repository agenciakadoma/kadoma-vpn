// rea decompile_all
// name: FUN_004543d0
// address: 0x4543d0
// body: available
// range: 0x4543d0-0x4544bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004543d0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *in_ECX;
  undefined1 local_50 [16];
  QModelIndex local_40 [16];
  undefined1 local_30 [16];
  QModelIndex local_20 [16];
  int local_10;
  int local_c;
  int *local_8;
  
  iVar1 = *in_ECX;
  local_8 = in_ECX;
  uVar3 = QModelIndex::QModelIndex(local_20);
  local_10 = (**(code **)(iVar1 + 0x38))(uVar3);
  if (local_10 != 0) {
    iVar1 = *in_ECX;
    uVar3 = QModelIndex::QModelIndex(local_20);
    puVar4 = (undefined4 *)(**(code **)(iVar1 + 0x2c))(local_30,0,0,uVar3);
    puVar5 = (undefined4 *)QModelIndex::QModelIndex(local_40);
    FUN_00457230(*puVar5,puVar5[1],puVar5[2],puVar5[3],*puVar4,puVar4[1],puVar4[2],puVar4[3]);
    local_10 = local_10 + -1;
    local_c = 0;
    if (0 < local_10) {
      do {
        iVar2 = *in_ECX;
        iVar1 = local_c + 1;
        uVar3 = QModelIndex::QModelIndex(local_40);
        puVar4 = (undefined4 *)(**(code **)(iVar2 + 0x2c))(local_30,iVar1,0,uVar3);
        iVar2 = *local_8;
        uVar3 = QModelIndex::QModelIndex(local_20);
        puVar5 = (undefined4 *)(**(code **)(iVar2 + 0x2c))(local_50,local_c,0,uVar3);
        in_ECX = local_8;
        FUN_00457230(*puVar5,puVar5[1],puVar5[2],puVar5[3],*puVar4,puVar4[1],puVar4[2],puVar4[3]);
        local_c = iVar1;
      } while (iVar1 < local_10);
    }
  }
  return;
}

