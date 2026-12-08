// rea decompile_all
// name: FUN_00571fd0
// address: 0x571fd0
// body: available
// range: 0x571fd0-0x572154 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00571fd0(int param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  int in_ECX;
  bool bVar5;
  undefined4 uStack_10;
  
  if (param_1 != 0) {
    uStack_10 = 0x571fe7;
    cVar1 = FUN_00572f90();
    if (cVar1 != '\0') {
      uStack_10 = 0;
      FUN_00533ff0(0x1346);
      uStack_10 = 0;
      uStack_10 = FUN_00572200();
      iVar3 = FUN_00533740(0x2000381,*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0xc));
      if (iVar3 != 0) {
        uStack_10 = 0;
        iVar3 = FUN_005336d0(&DAT_01000382,*(undefined4 *)(in_ECX + 0x40));
        if (iVar3 != 0) {
          uStack_10 = 0;
          iVar3 = FUN_00533740(0x2000383,*(undefined4 *)(in_ECX + 0x10),
                               *(undefined4 *)(in_ECX + 0x14));
          if (iVar3 != 0) {
            if (*(int *)(in_ECX + 0x18) != 0 || *(int *)(in_ECX + 0x1c) != 0) {
              uStack_10 = 0;
              iVar3 = FUN_00533740(0x2000383,*(int *)(in_ECX + 0x18),*(int *)(in_ECX + 0x1c));
              if (iVar3 == 0) {
                return 0;
              }
            }
            uStack_10 = 0;
            iVar3 = FUN_00533740(0x20001e1,*(undefined4 *)(in_ECX + 0x20),
                                 *(undefined4 *)(in_ECX + 0x24));
            if (iVar3 != 0) {
              if (*(int *)(in_ECX + 0x28) != 0 || *(int *)(in_ECX + 0x2c) != 0) {
                uStack_10 = 0;
                iVar3 = FUN_00533740(0x20001e1,*(int *)(in_ECX + 0x28),*(int *)(in_ECX + 0x2c));
                if (iVar3 == 0) {
                  return 0;
                }
              }
              bVar5 = *(char *)(in_ECX + 0x44) != '\0';
              bVar4 = bVar5 | 2;
              if (*(char *)(in_ECX + 0x45) == '\0') {
                bVar4 = bVar5;
              }
              bVar2 = bVar4 | 4;
              if (*(char *)(in_ECX + 0x46) == '\0') {
                bVar2 = bVar4;
              }
              if (bVar2 != 0) {
                uStack_10 = 0;
                iVar3 = FUN_005336d0(&DAT_01000387,bVar2);
                if (iVar3 == 0) {
                  return 0;
                }
              }
              uStack_10 = *(undefined4 *)(in_ECX + 0x40);
              cVar1 = FUN_00572f70();
              if (cVar1 != '\0') {
                if ((*(int *)(in_ECX + 0x40) == 0) && (*(char *)(in_ECX + 0x44) == '\0')) {
                  QString::QString((QString *)&uStack_10,(QString *)(in_ECX + 0x30));
                  iVar3 = FUN_005339e0(0xe000386);
                  if (iVar3 == 0) {
                    return 0;
                  }
                }
                if (*(int *)(in_ECX + 0x3c) != 0) {
                  uStack_10 = 0;
                  iVar3 = FUN_005335b0(0x4000389,in_ECX + 0x34);
                  if (iVar3 == 0) {
                    return 0;
                  }
                }
              }
              return 1;
            }
          }
        }
      }
    }
  }
  return 0;
}

