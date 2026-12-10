#ifndef GUARD_GENPARTICLES_H
#define GUARD_GENPARTICLES_H

#include "../include/utility/Logger.hxx"
#include "ROOT/RDataFrame.hxx"
#include "ROOT/RVec.hxx"
#include "bitset"
#include <Math/Vector3D.h>
#include <Math/Vector4D.h>
#include <Math/VectorUtil.h>
#include <cmath>

namespace genmatching {
ROOT::RDF::RNode Gen_cosThetaStar(ROOT::RDF::RNode df, const std::string &cosThetaStar,
                            const std::string &LHEPart_pdgId,
                            const std::string &LHEPart_pt, const std::string &LHEPart_eta,
                            const std::string &LHEPart_phi, const std::string &LHEPart_mass);
ROOT::RDF::RNode Gen_ZZMass(ROOT::RDF::RNode df, const std::string &genZZMass,
                            const std::string &LHEPart_pdgId,
                            const std::string &LHEPart_pt, const std::string &LHEPart_eta,
                            const std::string &LHEPart_phi, const std::string &LHEPart_mass);
ROOT::RDF::RNode CalGenLepPDG_id (ROOT::RDF::RNode df, const std::string &HardProcessLep_pdgId,
                               const std::string &GenPart_pdgId, const std::string &GenPart_statusFlags);
namespace tau {
ROOT::RDF::RNode genmatching(ROOT::RDF::RNode df, const std::string &outputname,
                             const std::string &genTaus,
                             const std::string &genparticles_pdgid,
                             const std::string &genparticles_statusFlag,
                             const std::string &genparticles_pt,
                             const std::string &genparticles_eta,
                             const std::string &genparticles_phi,
                             const std::string &genparticles_mass,
                             const std::string &lepton_p4);
                             
ROOT::RDF::RNode genmatching_wh(ROOT::RDF::RNode df, const std::string &outputname,
                             const std::string &genTaus,
                             const std::string &genparticles_pdgid,
                             const std::string &genparticles_statusFlag,
                             const std::string &genparticles_pt,
                             const std::string &genparticles_eta,
                             const std::string &genparticles_phi,
                             const std::string &genparticles_mass,
                             const std::string &genparticle_motheridx,
                             const std::string &genparticles_status,
                             const std::string &lepton_p4);

ROOT::RDF::RNode hadronicGenTaus(ROOT::RDF::RNode df,
                                 const std::string &outputname,
                                 const std::string &genparticles_pdgid,
                                 const std::string &genparticles_statusFlag,
                                 const std::string &genparticles_motherid);
} // end namespace tau

} // namespace genmatching
#endif /* GUARD_GENPARTICLES_H */